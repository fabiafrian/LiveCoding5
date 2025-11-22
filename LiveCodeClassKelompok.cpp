#include <iostream>
#include <iomanip>
using namespace std;

class Uang {
private:
    double rupiah;

public:
    Uang() {
        rupiah = 0;
    }

    void setRupiah(double r) {
        rupiah = r;
    }

    double getRupiah() {
        return rupiah;
    }
};

class Peso : public Uang {
public:
    double convert() {
        return getRupiah() / 280;
    }
};

class Baht : public Uang {
public:
    double convert() {
        return getRupiah() / 450;
    }
};

class Ringgit : public Uang {
public:
    double convert() {
        return getRupiah() / 3500;
    }
};

class Dollar : public Uang {
public:
    double convert() {
        return getRupiah() / 16000;
    }
};

class Menu {
public:
    void tampilkanMenu() {
        cout << "====================================\n";
        cout << "          MONEY CALCULATOR\n";
        cout << "====================================\n";
        cout << "1. Rupiah ke Peso\n";
        cout << "2. Rupiah ke Baht\n";
        cout << "3. Rupiah ke Ringgit\n";
        cout << "4. Rupiah ke Dollar\n";
        cout << "5. Keluar\n";
        cout << "------------------------------------\n";
        cout << "Pilih menu: ";
    }

    void proses() {
        int pilih;
        double input;

        do {
            tampilkanMenu();
            cin >> pilih;

            if (pilih == 5) {
                cout << "\nProgram selesai.\n";
                break;
            }

            cout << "Masukkan jumlah Rupiah: ";
            cin >> input;

            cout << fixed << setprecision(2);
            cout << "\n====================================\n";
            cout << "                HASIL\n";
            cout << "====================================\n";

            if (pilih == 1) {
                Peso p;
                p.setRupiah(input);
                cout << input << " Rupiah = " << p.convert() << " Peso\n";
            }
            else if (pilih == 2) {
                Baht b;
                b.setRupiah(input);
                cout << input << " Rupiah = " << b.convert() << " Baht\n";
            }
            else if (pilih == 3) {
                Ringgit r;
                r.setRupiah(input);
                cout << input << " Rupiah = " << r.convert() << " Ringgit\n";
            }
            else if (pilih == 4) {
                Dollar d;
                d.setRupiah(input);
                cout << input << " Rupiah = " << d.convert() << " Dollar\n";
            }
            else {
                cout << "Pilihan tidak valid.\n";
            }

            cout << "====================================\n\n";

        } while (true);
    }
};

int main() {
    Menu m;
    m.proses();
    return 0;
}
