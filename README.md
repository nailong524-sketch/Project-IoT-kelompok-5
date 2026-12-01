# 🚗 Smart Parking IoT

**Smart Parking IoT** merupakan sistem parkir otomatis berbasis Internet of Things (IoT) yang dirancang untuk mengelola kapasitas parkir kendaraan menggunakan sensor ultrasonik, motor servo, LED, dan layar OLED. Sistem ini dapat mendeteksi kendaraan yang masuk dan keluar, menghitung jumlah slot parkir yang tersedia, serta memberikan informasi ketika area parkir sudah penuh.

## 📌 Fitur Utama

- **Deteksi Kendaraan Masuk**  
  Menggunakan sensor ultrasonik untuk mendeteksi kendaraan yang akan memasuki area parkir.

- **Deteksi Kendaraan Keluar**  
  Menggunakan sensor ultrasonik kedua untuk mendeteksi kendaraan yang meninggalkan area parkir.

- **Palang Parkir Otomatis**  
  Menggunakan motor servo untuk membuka dan menutup palang masuk maupun keluar.

- **Penghitung Slot Parkir**  
  Menghitung jumlah slot yang tersedia secara otomatis dengan kapasitas maksimal 10 kendaraan.

- **Tampilan OLED**  
  Menampilkan jumlah slot parkir yang masih tersedia dan informasi ketika parkir penuh.

- **LED Indikator**  
  LED akan menyala ketika seluruh slot parkir telah terisi.

## 🛠️ Komponen yang Digunakan

| No. | Komponen | Jumlah |
|---|---|---|
| 1 | Arduino Uno | 1 |
| 2 | Sensor Ultrasonik HC-SR04 | 2 |
| 3 | Motor Servo | 2 |
| 4 | OLED Display SSD1306 128x64 | 1 |
| 5 | LED | 1 |
| 6 | Resistor | 1 |
| 7 | Kabel Jumper | Secukupnya |
| 8 | Breadboard | 1 |

## 🔌 Konfigurasi Pin

| Komponen | Pin Arduino |
|---|---|
| Trig Sensor Masuk | 2 |
| Echo Sensor Masuk | 3 |
| Trig Sensor Keluar | 4 |
| Echo Sensor Keluar | 5 |
| LED Indikator | 7 |
| Servo Masuk | 9 |
| Servo Keluar | 10 |
| OLED SDA | A4 |
| OLED SCL | A5 |

## ⚙️ Cara Kerja Sistem

1. Sistem dinyalakan dan menginisialisasi seluruh komponen.
2. OLED menampilkan informasi jumlah slot parkir yang tersedia.
3. Sensor pertama mendeteksi kendaraan yang akan masuk.
4. Jika slot masih tersedia, servo masuk membuka palang parkir.
5. Setelah kendaraan melewati sensor, palang akan menutup dan jumlah slot berkurang satu.
6. Sensor kedua mendeteksi kendaraan yang akan keluar.
7. Servo keluar membuka palang parkir.
8. Setelah kendaraan melewati sensor, palang menutup dan jumlah slot bertambah satu.
9. Jika jumlah slot mencapai nol, LED indikator menyala dan OLED menampilkan tulisan "PARKIR PENUH!".

## 📚 Library yang Dibutuhkan

Pastikan library berikut sudah terpasang pada Arduino IDE:

- `Wire.h`
- `Adafruit_GFX.h`
- `Adafruit_SSD1306.h`
- `Servo.h`

Library yang perlu diinstal melalui Library Manager:
- Adafruit GFX Library
- Adafruit SSD1306

## 🚀 Cara Menjalankan Program

1. Pastikan semua komponen telah terhubung sesuai konfigurasi pin.
2. Buka Arduino IDE.
3. Salin kode program ke Arduino IDE atau buka file `.ino` proyek.
4. Pastikan seluruh library sudah terinstal.
5. Pilih board **Arduino Uno**.
6. Pilih port Arduino yang digunakan.
7. Klik tombol **Upload**.
8. Setelah program berhasil diunggah, sistem Smart Parking IoT siap dijalankan.

## 📊 Kapasitas Parkir

| Keterangan | Jumlah |
|---|---:|
| Kapasitas Maksimal | 10 Kendaraan |
| Slot Awal | 10 Slot |
| Jarak Deteksi | 10 cm |
| Sudut Servo Terbuka | 90° |
| Sudut Servo Tertutup | 0° |
| Waktu Tunggu Kendaraan | 2,5 Detik |

## 📁 Struktur Repository

```text
Smart-Parking-IoT/
│
├── SmartParking.ino
├── README.md
└── dokumentasi/
    ├── rangkaian.jpg
    └── hasil-proyek.jpg
```

## 🎯 Tujuan Proyek

Proyek ini bertujuan untuk menerapkan teknologi Internet of Things dalam sistem pengelolaan parkir otomatis. Dengan memanfaatkan sensor dan mikrokontroler, proses pemantauan kapasitas parkir dapat dilakukan secara otomatis sehingga membantu meningkatkan efisiensi pengelolaan area parkir.

## 👥 Kontributor

**Kelompok 5**

Proyek ini dibuat sebagai bagian dari tugas praktikum dan implementasi sistem Internet of Things (IoT).

---

**Smart Parking IoT | Automatic Parking Management System**