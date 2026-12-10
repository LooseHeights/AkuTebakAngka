# 🎲 Game Tebak Angka (C++ Console Game)

Game tebak angka berbasis terminal/konsol yang dibuat menggunakan bahasa pemrograman **C++**. Cocok dimainkan untuk menguji keberuntungan dan logika!

## ✨ Fitur Utama
* **4 Tingkat Kesulitan:**
  * **Easy:** Angka `1 - 50` (10 Nyawa | Skor 1x, bukan keseluruhan)
  * **Medium:** Angka `1 - 100` (8 Nyawa | Skor 2x, bukan keseluruhan)
  * **Hard:** Angka `1 - 500` (9 Nyawa | Skor 4x, bukan keseluruhan)
  * **Impossible:** Angka `1 - 1000` (7 Nyawa | Skor 6x, bukan keseluruhan)
* **Sistem Skor & Highscore:** Menghitung poin berdasarkan sisa nyawa dan tingkat kesulitan, lengkap dengan bonus tebakan pertama.
* **Validasi Input:** Anti *crash* jika tidak sengaja memasukkan huruf atau karakter selain angka.
* **Auto-Close Countdown:** Hitung mundur 5 detik otomatis saat keluar dari permainan.

## 🎮 Cara Download & Main (Windows)
Kamu tidak perlu menginstall compiler C++ untuk memainkan game ini:
1. Buka halaman **[Releases](../../releases)** di sebelah kanan repository ini.
2. Download file **`TebakAngka.exe`** pada versi terbaru.
3. Langsung *double-click* **`TebakAngka.exe`** untuk mulai bermain.

> **Catatan Windows Defender:** Jika muncul peringatan *"Windows protected your PC"*, klik **More info** lalu pilih **Run anyway** (hal wajar karena file `.exe` belum memiliki sertifikat digital komersial).

## 🛠️ Cara Compile Sendiri dari Source Code
Jika ingin meng-compile ulang dari file `TebakAngka.cpp` menggunakan MinGW / GCC:

```bash
g++ -static TebakAngka.cpp -o TebakAngka.exe
```

---
*Dibuat untuk belajar dasar-dasar pemrograman C++.*
