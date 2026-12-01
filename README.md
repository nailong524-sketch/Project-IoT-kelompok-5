# 🚗 SMART PARKING GATE – SISTEM PARKIR OTOMATIS

## 📌 Deskripsi Proyek

**Smart Parking Gate** merupakan sistem gerbang parkir otomatis yang dirancang untuk mengatur kendaraan masuk dan keluar dari area parkir menggunakan teknologi sensor ultrasonik dan mikrokontroler Arduino.

Sistem ini menggunakan dua sensor ultrasonik untuk mendeteksi kendaraan pada jalur masuk dan keluar, dua motor servo sebagai penggerak palang parkir, serta layar OLED untuk menampilkan informasi ketersediaan slot parkir secara langsung.

Kapasitas maksimum area parkir pada sistem ini adalah **10 kendaraan**. Apabila seluruh slot parkir telah terisi, LED indikator akan menyala sebagai tanda bahwa area parkir penuh.

## 🎯 Tujuan Proyek

1. Membuat sistem gerbang parkir otomatis.
2. Mempermudah proses kendaraan masuk dan keluar.
3. Menghitung jumlah slot parkir yang tersedia secara otomatis.
4. Menampilkan informasi kapasitas parkir melalui OLED.
5. Memberikan indikator ketika area parkir sudah penuh.

## 🛠️ Komponen yang Digunakan

| No. | Komponen | Jumlah |
|---|---|---|
| 1 | Arduino | 1 |
| 2 | Sensor Ultrasonik HC-SR04 | 2 |
| 3 | Motor Servo | 2 |
| 4 | OLED SSD1306 128x64 | 1 |
| 5 | LED | 1 |
| 6 | Resistor LED | 1 |
| 7 | Kabel Jumper | Secukupnya |
| 8 | Breadboard | 1 |

## 🔌 Konfigurasi Pin

### Sensor Ultrasonik

| Komponen | Pin Arduino |
|---|---|
| Trig Sensor Masuk | D2 |
| Echo Sensor Masuk | D3 |
| Trig Sensor Keluar | D4 |
| Echo Sensor Keluar | D5 |

### Motor Servo dan LED

| Komponen | Pin Arduino |
|---|---|
| Servo Palang Masuk | D9 |
| Servo Palang Keluar | D10 |
| LED Indikator | D7 |

### OLED SSD1306

| Pin OLED | Pin Arduino |
|---|---|
| VCC | 5V |
| GND | GND |
| SDA | A4 (Uno) |
| SCL | A5 (Uno) |

## ⚙️ Fitur Utama

- **Deteksi Kendaraan Masuk:** Sensor ultrasonik mendeteksi kendaraan yang mendekati gerbang masuk.
- **Deteksi Kendaraan Keluar:** Sensor kedua mendeteksi kendaraan pada jalur keluar.
- **Palang Otomatis:** Motor servo membuka dan menutup palang parkir.
- **Penghitungan Slot:** Jumlah slot berkurang ketika kendaraan masuk dan bertambah ketika kendaraan keluar.
- **Tampilan OLED:** Menampilkan jumlah slot parkir yang masih tersedia.
- **LED Indikator:** LED menyala ketika seluruh slot parkir telah terisi.
- **Pencegahan Penghitungan Ganda:** Menggunakan variabel status untuk mencegah satu kendaraan dihitung berulang kali.

## 🔄 Cara Kerja Sistem

1. Ketika sistem dinyalakan, Arduino menginisialisasi sensor, servo, LED, dan layar OLED.
2. OLED menampilkan jumlah slot parkir yang tersedia, dengan kapasitas awal sebanyak 10 slot.
3. Ketika kendaraan mendekati sensor masuk dalam jarak maksimal 10 cm, sistem memeriksa ketersediaan slot.
4. Jika slot masih tersedia, servo membuka palang masuk sebesar 90 derajat.
5. Setelah kendaraan melewati sensor, palang kembali tertutup dan jumlah slot berkurang satu.
6. Ketika kendaraan mendekati sensor keluar, servo membuka palang keluar.
7. Setelah kendaraan melewati sensor, palang kembali tertutup dan jumlah slot bertambah satu.
8. Jika jumlah slot mencapai nol, LED indikator menyala dan OLED menampilkan tulisan **PARKIR PENUH!**

## 📚 Library yang Digunakan

Pastikan library berikut sudah terpasang pada Arduino IDE:

- `Wire.h` – Komunikasi I2C.
- `Adafruit_GFX.h` – Library grafis untuk layar OLED.
- `Adafruit_SSD1306.h` – Mengontrol layar OLED SSD1306.
- `Servo.h` – Mengontrol pergerakan motor servo.

## 🚀 Cara Menjalankan Program

1. Buka aplikasi Arduino IDE.
2. Hubungkan Arduino ke komputer menggunakan kabel USB.
3. Pastikan seluruh komponen sudah terhubung sesuai konfigurasi pin.
4. Instal library yang dibutuhkan.
5. Buka file `Kode sensor.ino`.
6. Pilih board Arduino yang digunakan.
7. Pilih port COM yang sesuai.
8. Klik tombol **Verify** untuk memeriksa kode.
9. Klik **Upload** untuk mengunggah program ke Arduino.
10. Setelah berhasil, sistem Smart Parking Gate siap diuji.

## 📊 Informasi Sistem

| Keterangan | Nilai |
|---|---|
| Nama Proyek | Smart Parking Gate |
| Kapasitas Parkir | 10 Kendaraan |
| Jarak Deteksi | 10 cm |
| Sudut Servo Terbuka | 90° |
| Sudut Servo Tertutup | 0° |
| Waktu Tunggu Servo | 2,5 Detik |
| Tampilan | OLED 128x64 |
| Indikator Parkir Penuh | LED |

## 👨‍💻 Pengembangan

Proyek ini merupakan implementasi sistem otomatisasi parkir menggunakan Arduino dan sensor ultrasonik. Sistem dapat dikembangkan lebih lanjut dengan menambahkan RFID, pencatatan data parkir, koneksi internet, serta pemantauan kapasitas parkir melalui aplikasi berbasis IoT.

---

**Smart Parking Gate – Automatic Parking Management System**  
*Menggunakan teknologi otomatisasi untuk menciptakan sistem parkir yang lebih praktis, teratur, dan efisien.*
