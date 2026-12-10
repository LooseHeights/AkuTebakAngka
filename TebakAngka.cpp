#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
#include <thread>
#include <chrono>

using namespace std;

int main() {
    srand(time(0));
    char mainlagi = 'y';
    int highScore = 0;

    while (mainlagi == 'y' || mainlagi == 'Y') {
        int angkaRahasia = rand() % 100 + 1;

        int batasAtas;
        int tebakan;
        int nyawa;
        int pengaliSkor;

        cout << "\n======================================" << endl;
        cout << "      GAME TEBAK ANGKA (1 - 100)      " << endl;
        cout << "      Highscore Saat Ini: " << highScore << endl;
        cout << "======================================" << endl;
        cout << "Pilih Tingkat Kesulitan:" << endl;
        cout << "1. Easy       (1 - 50   | 10 Nyawa | Skor 1x)" << endl;
        cout << "2. Medium     (1 - 100  | 8 Nyawa  | Skor 2x)" << endl;
        cout << "3. Hard       (1 - 500  | 9 Nyawa  | Skor 4x)" << endl;
        cout << "4. Impossible (1 - 1000 | 7 Nyawa  | Skor 6x)" << endl;

        while (true) {
            cout << "Masukkan pilihan Anda (1-4): ";
            int pilihan;
            if (!(cin >> pilihan)) {
                cout << "Input tidak valid. Silakan masukkan angka antara 1 dan 4.\n\n" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (pilihan == 1) {
                batasAtas = 50;
                nyawa = 10;
                pengaliSkor = 1;
                break;
            } else if (pilihan == 2) {
                batasAtas = 100;
                nyawa = 8;
                pengaliSkor = 2;
                break;
            } else if (pilihan == 3) {
                batasAtas = 500;
                nyawa = 9;
                pengaliSkor = 4;
                break;
            } else if (pilihan == 4) {
                batasAtas = 1000;
                nyawa = 7;
                pengaliSkor = 6;
                break;
            } else {
                cout << "Pilihan tidak valid. Silakan pilih antara 1 hingga 4.\n\n" << endl;
            }
        }

        int nyawaAwal = nyawa;
        int jumlahTebakan = 0;
        bool menang = false;

        while (nyawa > 0) {
            cout << "[Nyawamu: " << nyawa << "]" << " Masukkan tebakan Anda (1-" << batasAtas << "): ";
            if (!(cin >> tebakan) || tebakan < 1 || tebakan > batasAtas) {
                cout << "Input tidak valid. Silakan masukkan angka antara 1 dan " << batasAtas << ".\n\n" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            jumlahTebakan++;
            nyawa--;
            if (tebakan < angkaRahasia) {
            cout << "Terlalu rendah! Coba lagi.\n\n" << endl;
            } else if (tebakan > angkaRahasia) {
                cout << "Terlalu tinggi! Coba lagi.\n\n" << endl;
            } else if (tebakan == angkaRahasia) {
                int score = nyawa * pengaliSkor + (nyawaAwal - jumlahTebakan) * 5;
                menang = true;
                cout << "\nSelamat! Anda menebak angka rahasia (" << angkaRahasia << ")" << endl;
                cout << "Sisa nyawa: " << nyawa << endl;
                if (score > highScore) {
                    highScore = score;
                    cout << "Selamat! Anda mendapatkan score tertinggi baru: " << highScore << endl;
                } else {
                    cout << "score Anda: " << score << endl;
                }
                break;
            } else {
                cout << "Input tidak valid. Silakan masukkan angka antara 1 dan " << batasAtas << ".\n\n" << endl;
            }
        }
        if (!menang) {
            cout << "\nMaaf, Anda kehabisan nyawa. Angka rahasia adalah: " << angkaRahasia << endl;
        }
        cout << "\nMau main lagi? (y/n): ";
        cin >> mainlagi;
    }
    cout << "\nTerimakasih telah bermain! Highscore: " << highScore << ". Sampai jumpa!" << endl;
    this_thread::sleep_for(chrono::seconds(5));
    return 0;
}