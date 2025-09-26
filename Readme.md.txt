(ID) Sistem Alarm Kebakaran Sederhana dengan ESP32 / (EN) Simple Fire Alarm System with ESP32
(ID) Proyek ini adalah implementasi sistem deteksi kebakaran sederhana menggunakan mikrokontroler ESP32. Sistem akan memantau lingkungan menggunakan sensor api dan akan mengaktifkan alarm visual (LED) dan suara (Buzzer) jika terdeteksi adanya nyala api.

(EN) This project is a simple fire detection system implemented using an ESP32 microcontroller. The system monitors the environment using a flame sensor and will activate a visual (LED) and audible (Buzzer) alarm if a flame is detected.

(ID) Fitur / (EN) Features
(ID) Deteksi api secara real-time.
(EN) Real-time flame detection.

(ID) Alarm visual menggunakan LED Merah.
(EN) Visual alarm using a Red LED.

(ID) Alarm suara menggunakan Buzzer.
(EN) Audible alarm using a Buzzer.

(ID) Tampilan status (SAFE atau FIRE) pada display 7-segment TM1637.
(EN) Status display (SAFE or FIRE) on a TM1637 7-segment display.

(ID) Komponen yang Dibutuhkan / (EN) Required Components
(ID) Perangkat Keras / (EN) Hardware:
1x ESP32 Dev Kit

1x Flame Sensor Module

1x TM1637 4-Digit 7-Segment Display

1x Passive Buzzer

1x Red LED

1x 220 Ohm Resistor

Breadboard & Jumper Wires

(ID) Perangkat Lunak / (EN) Software:
Visual Studio Code + PlatformIO Extension

Library: TM1637Display by Avishay Orpaz

(ID) Skema Rangkaian / (EN) Wiring Diagram
(ID) Berikut adalah cara menghubungkan semua komponen:

(EN) Here is how to connect all the components:

(ID) Ganti gambar di atas dengan file skema Fritzing Anda.
(EN) Replace the image above with your Fritzing schematic file.

(ID) Instalasi & Penggunaan / (EN) Installation & Usage
(ID) Clone repositori ini ke komputer Anda.
(EN) Clone this repository to your computer.

(ID) Buka folder proyek menggunakan Visual Studio Code dengan ekstensi PlatformIO.
(EN) Open the project folder using Visual Studio Code with the PlatformIO extension.

(ID) PlatformIO akan secara otomatis meminta untuk menginstal library TM1637Display yang dibutuhkan. Klik "Yes".
(EN) PlatformIO will automatically prompt to install the required TM1637Display library. Click "Yes".

(ID) Pastikan semua komponen terhubung sesuai skema.
(EN) Ensure all components are connected according to the schematic.

(ID) Hubungkan ESP32 ke komputer dan klik ikon Upload (→) di toolbar bawah PlatformIO.
(EN) Connect the ESP32 to your computer and click the Upload icon (→) in the bottom PlatformIO toolbar.

(ID) Buka Serial Monitor (ikon 🔌) untuk melihat status. Sistem siap digunakan.
(EN) Open the Serial Monitor (plug icon 🔌) to view the status. The system is ready to use.

(ID) Dekatkan api ke sensor untuk menguji alarm.
(EN) Bring a flame near the sensor to test the alarm.