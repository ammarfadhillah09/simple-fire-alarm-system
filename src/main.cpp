/*
 * Project: Simple Fire Warning System
 * Microcontroller : ESP32
 * Environment: PlatformIO
 * By : Ammar
 * function:
 * - Detecting flames using a Flame Sensor.
 * - If fire is detected, the alarm (Buzzer + Red LED) will be activated..
 * - The system status will be displayed on the TM1637 Display..
 *
 * Wiring:
 * - TM1637 CLK -> GPIO 22
 * - TM1637 DIO -> GPIO 21
 * - Flame Sensor DO -> GPIO 15
 * - Red LED (+) -> Resistor -> GPIO 2
 * - Buzzer Pasif (+) -> GPIO 4
 */

#include <Arduino.h>
#include <TM1637Display.h>

// --- Setting Pin Hardware ---
#define CLK_PIN 22
#define DIO_PIN 21
#define FLAME_PIN 15
#define LED_PIN   2
#define BUZZER_PIN 4

// --- SENSOR LOGIC SETTINGS (IMPORTANT!) ---
// Set to LOW if the alarm sounds when there is a fire (the sensor sends a signal of 0).
// Set to HIGH if the alarm sounds when there is a fire (sensor sends signal 1).
#define ALARM_ON_STATE LOW

// --- Pengaturan untuk Buzzer Pasif (LEDC) ---
const int ledcChannel = 0;      // Channel 0-15
const int ledcFreq = 2000;      // frequency (Hz)
const int ledcResolution = 8;   // Resolution 8-bit (0-255)

// Initialize objects for display
TM1637Display display(CLK_PIN, DIO_PIN);

// Custom segment definition for TM1637 display
const uint8_t SEG_FIRE[] = {
  SEG_A | SEG_E | SEG_F | SEG_G,          // F
  SEG_G,                                  // i 
  SEG_E | SEG_G,                          // r
  SEG_A | SEG_D | SEG_E | SEG_F | SEG_G   // E
};
const uint8_t SEG_SAFE[] = {
  SEG_A | SEG_F | SEG_G | SEG_C | SEG_D,   // S
  SEG_A | SEG_B | SEG_C | SEG_E | SEG_F | SEG_G, // A
  SEG_A | SEG_E | SEG_F | SEG_G,           // F
  SEG_A | SEG_D | SEG_E | SEG_F | SEG_G    // E
};

void setup() {
  // Start serial communication for debugging
  Serial.begin(115200);

  // Set the mode for each pin
  pinMode(FLAME_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  // LEDC channel configuration for buzzer
  ledcSetup(ledcChannel, ledcFreq, ledcResolution);
  ledcAttachPin(BUZZER_PIN, ledcChannel);

  // Display initialization
  display.setBrightness(0x0a); // Setting Brightness (0x00 - 0x0f)
  display.clear();
  
  Serial.println("Fire Warning System Ready!");
}

void loop() {
  // Digital status of the fire sensor
  int statusApi = digitalRead(FLAME_PIN);

  // Check whether the sensor status matches the alarm condition.
  if (statusApi == ALARM_ON_STATE) {
    // --- DANGER CONDITIONS ---
    Serial.println("DANGER! FIRE DETECTED!");
    
    // Nyalakan LED Merah
    digitalWrite(LED_PIN, HIGH);
    
    // Sound the Buzzer
    ledcWrite(ledcChannel, 128); // 128 = 50% duty cycle, The buzzer will sound
    
    // Show "FIRE" on the display
    display.setSegments(SEG_FIRE);

  } else {
    // --- SAFE CONDITIONS ---
    
    // Turn off the Red LED
    digitalWrite(LED_PIN, LOW);
    
    // Turn off the Buzzer
    ledcWrite(ledcChannel, 0); // 0 = 0% duty cycle, Buzzer will turn off
    
    // Show "SAFE" on the display
    display.setSegments(SEG_SAFE);
  }

  // Give a short break for stability
  delay(200);
}