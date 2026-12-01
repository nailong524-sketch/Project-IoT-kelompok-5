#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Servo.h>

// Pengaturan Layar OLED 128x64 (SSD1306)
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Pin Sensor Ultrasonik
const int trigMasuk = 2;
const int echoMasuk = 3;
const int trigKeluar = 4;
const int echoKeluar = 5;

// Pin Servo & LED
const int pinServoMasuk = 9;
const int pinServoKeluar = 10;
const int pinLED = 7; // Menyala jika parkir penuh

Servo servoMasuk;
Servo servoKeluar;

// Variabel Sistem Parkir
const int maxSlot = 10;
int sisaSlot = 10;
const int jarakDeteksi = 10; // Jarak deteksi mobil dalam cm (bisa disesuaikan)

// Flag agar penghitungan tidak ganda saat mobil diam di depan sensor
bool mobilMasukTerdeteksi = false;
bool mobilKeluarTerdeteksi = false;

void setup() {
  Serial.begin(9600);

  // Setup Pin Sensor & LED
  pinMode(trigMasuk, OUTPUT);
  pinMode(echoMasuk, INPUT);
  pinMode(trigKeluar, OUTPUT);
  pinMode(echoKeluar, INPUT);
  pinMode(pinLED, OUTPUT);

  // Setup Servo (Posisi awal tertutup = 0 derajat)
  servoMasuk.attach(pinServoMasuk);
  servoKeluar.attach(pinServoKeluar);
  servoMasuk.write(0);
  servoKeluar.write(0);

  // Setup OLED
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) { // Alamat I2C umumnya 0x3C
    Serial.println(F("OLED gagal dimuat"));
    for (;;);
  }
  
  updateLayar();
}

void loop() {
  long jarak1 = bacaJarak(trigMasuk, echoMasuk);
  long jarak2 = bacaJarak(trigKeluar, echoKeluar);

  // --- LOGIKA KENDARAAN MASUK (SENSOR 1) ---
  if (jarak1 > 0 && jarak1 <= jarakDeteksi && !mobilMasukTerdeteksi) {
    if (sisaSlot > 0) {
      mobilMasukTerdeteksi = true;
      servoMasuk.write(90); // Palang masuk terbuka (90 derajat)
      delay(2500);          // Tunggu mobil lewat selama 2.5 detik
      
      // Tunggu sampai mobil benar-benar menjauh dari sensor sebelum menutup palang
      while (bacaJarak(trigMasuk, echoMasuk) <= jarakDeteksi) {
        delay(200);
      }
      
      servoMasuk.write(0);  // Palang menutup kembali
      sisaSlot--;           // Kurangi 1 slot
      updateLayar();
    }
  } else if (jarak1 > jarakDeteksi) {
    mobilMasukTerdeteksi = false;
  }

  // --- LOGIKA KENDARAAN KELUAR (SENSOR 2) ---
  if (jarak2 > 0 && jarak2 <= jarakDeteksi && !mobilKeluarTerdeteksi) {
    if (sisaSlot < maxSlot) {
      mobilKeluarTerdeteksi = true;
      servoKeluar.write(90); // Palang keluar terbuka
      delay(2500);           // Tunggu mobil lewat
      
      while (bacaJarak(trigKeluar, echoKeluar) <= jarakDeteksi) {
        delay(200);
      }
      
      servoKeluar.write(0);  // Palang menutup kembali
      sisaSlot++;            // Tambah 1 slot
      updateLayar();
    }
  } else if (jarak2 > jarakDeteksi) {
    mobilKeluarTerdeteksi = false;
  }

  // Kontrol LED Indikator (Menyala jika slot habis / 0)
  if (sisaSlot == 0) {
    digitalWrite(pinLED, HIGH);
  } else {
    digitalWrite(pinLED, LOW);
  }

  delay(100);
}

// Fungsi Membaca Jarak Ultrasonik (dalam cm)
long bacaJarak(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long durasi = pulseIn(echoPin, HIGH, 30000); // Timeout 30ms
  if (durasi == 0) return 999; // Tidak ada pantulan
  return durasi * 0.034 / 2;
}

// Fungsi Memperbarui Tampilan OLED
void updateLayar() {
  display.clearDisplay();
  display.setTextColor(WHITE);

  display.setTextSize(1);
  display.setCursor(18, 5);
  display.println("SMART PARKING IOT");
  display.drawLine(0, 16, 128, 16, WHITE);

  if (sisaSlot > 0) {
    display.setTextSize(1);
    display.setCursor(25, 25);
    display.println("SLOT TERSEDIA:");

    display.setTextSize(3);
    // Menengahkan angka 1 digit vs 2 digit
    if (sisaSlot == 10) {
      display.setCursor(46, 38);
    } else {
      display.setCursor(55, 38);
    }
    display.println(sisaSlot);
  } else {
    display.setTextSize(2);
    display.setCursor(22, 32);
    display.println("PARKIR");
    display.setCursor(28, 50);
    display.println("PENUH!");
  }

  display.display();
}