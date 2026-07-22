# 📡 Radar Object Detection using ESP8266

Sistem pendeteksi objek berbasis **ESP8266** yang dapat mendeteksi keberadaan objek menggunakan sensor radar dan mengirimkan hasil deteksi secara real-time. Proyek ini dapat dikembangkan untuk kebutuhan **IoT Security**, **Smart Home**, **Monitoring Area**, maupun **Industrial Automation**.

---

## 📖 Deskripsi

Project ini merupakan implementasi sederhana sistem pendeteksi objek menggunakan ESP8266 sebagai mikrokontroler utama.

ESP8266 akan membaca data dari sensor radar kemudian memproses hasil pembacaan untuk menentukan apakah terdapat objek di area deteksi. Hasil deteksi dapat dikirim melalui WiFi ataupun ditampilkan melalui Serial Monitor sesuai kebutuhan aplikasi.

---

## ✨ Fitur

- 📡 Deteksi objek secara real-time
- 📶 Menggunakan ESP8266 dengan koneksi WiFi
- ⚡ Respon cepat terhadap perubahan kondisi sensor
- 🔍 Monitoring melalui Serial Monitor
- 🛠 Mudah dikembangkan menjadi sistem IoT

---

## 🛠 Hardware

- ESP8266 (NodeMCU / Wemos D1 Mini)
- Sensor Radar (misalnya RCWL-0516 atau sensor radar yang kompatibel)
- Kabel Jumper
- Breadboard
- Power Supply USB

---

## 💻 Software

- Arduino IDE
- ESP8266 Board Package
- Driver USB CH340 / CP2102 (sesuai board)

---

## 📂 Struktur Project

```
Radar-Object-Detection-ESP8266
│
├── radar.ino        # Source code utama Arduino
├── radar.pde        # Versi lama source code
└── README.md
```

---

## 🚀 Instalasi

### 1. Clone Repository

```bash
git clone https://github.com/username/Radar-Object-Detection-ESP8266.git
```

atau download sebagai ZIP.

---

### 2. Install Board ESP8266

Buka:

```
Arduino IDE
→ File
→ Preferences
```

Tambahkan URL berikut:

```
http://arduino.esp8266.com/stable/package_esp8266com_index.json
```

Kemudian buka

```
Tools
→ Board
→ Boards Manager
```

Install

```
ESP8266 by ESP8266 Community
```

---

### 3. Upload Program

- Hubungkan ESP8266 ke komputer
- Pilih Board ESP8266 yang sesuai
- Pilih Port COM
- Upload file:

```
radar.ino
```

---

## ⚙ Cara Kerja

1. ESP8266 melakukan inisialisasi sensor radar.
2. Sensor mendeteksi adanya pergerakan atau objek.
3. Data dibaca oleh ESP8266.
4. Status deteksi diproses.
5. Hasil ditampilkan melalui Serial Monitor atau dikirim melalui jaringan WiFi (jika dikembangkan lebih lanjut).

---

## 📈 Pengembangan Selanjutnya

Beberapa fitur yang dapat ditambahkan:

- Dashboard Web Monitoring
- MQTT
- Firebase
- Blynk IoT
- Telegram Notification
- Email Alert
- Database Logging
- Grafana Dashboard
- OTA Update
- AI Object Classification

---

## 📸 Ilustrasi Sistem

```
          +-------------------+
          |   Radar Sensor    |
          +---------+---------+
                    |
                    |
          +---------v---------+
          |      ESP8266      |
          +---------+---------+
                    |
          WiFi / Serial Monitor
                    |
          +---------v---------+
          | Monitoring System |
          +-------------------+
```

---

## 📄 License

Project ini bersifat open-source dan dapat digunakan untuk kebutuhan pembelajaran maupun pengembangan lebih lanjut.

---

## 👨‍💻 Author

Habibullah Naja Alfatih Wibowo

AI • IoT • Embedded Systems • Software Developer

GitHub: https://github.com/alfatih2025

Jika repository ini bermanfaat, jangan lupa memberikan ⭐ pada repository GitHub.
