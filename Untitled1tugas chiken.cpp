#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct Pesanan {
    char kode;
    string jenis;
    int harga;
    int banyak_beli;
    long jumlah_harga;
};

int main() {
    int banyak_jenis;
    Pesanan pesanan[100]; 
    long jumlah_bayar = 0;

    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "---------------------" << endl;
    cout << "Kode  Jenis  Harga" << endl;
    cout << "---------------------" << endl;
    cout << "D     Dada   Rp. 2500" << endl;
    cout << "P     Paha   Rp. 2000" << endl;
    cout << "S     Sayap  Rp. 1500" << endl;
    cout << "---------------------" << endl << endl;

    cout << "Banyak Jenis : "; cin >> banyak_jenis;
    cout << endl;

    
    for (int i = 0; i < banyak_jenis; i++) {
        cout << "Jenis Ke - " << i + 1 << endl;
        cout << "Jenis Potong [D/P/S] : "; cin >> pesanan[i].kode;
        cout << "Banyak Potong        : "; cin >> pesanan[i].banyak_beli;

        
        if (pesanan[i].kode == 'D' || pesanan[i].kode == 'd') {
            pesanan[i].jenis = "Dada";
            pesanan[i].harga = 2500;
        } else if (pesanan[i].kode == 'P' || pesanan[i].kode == 'p') {
            pesanan[i].jenis = "Paha";
            pesanan[i].harga = 2000;
        } else if (pesanan[i].kode == 'S' || pesanan[i].kode == 's') {
            pesanan[i].jenis = "Sayap";
            pesanan[i].harga = 1500;
        } else {
            pesanan[i].jenis = "Luar Kode";
            pesanan[i].harga = 0;
        }

        pesanan[i].jumlah_harga = pesanan[i].harga * pesanan[i].banyak_beli;
        jumlah_bayar += pesanan[i].jumlah_harga;
        cout << "-----------------------------" << endl;
    }

    
    cout << endl << endl;
    cout << "\tGEROBAK FRIED CHICKEN" << endl;
    cout << "--------------------------------------------------" << endl;
    cout << "No.  Jenis       Harga    Banyak  Jumlah" << endl;
    cout << "     Potong      Satuan   Beli    Harga" << endl;
    cout << "--------------------------------------------------" << endl;

    for (int i = 0; i < banyak_jenis; i++) {
        cout << setiosflags(ios::left) << setw(5) << i + 1;
        cout << setw(12) << pesanan[i].jenis;
        cout << setw(9) << pesanan[i].harga;
        cout << setw(8) << pesanan[i].banyak_beli;
        cout << "Rp. " << pesanan[i].jumlah_harga << endl;
    }

    
    long pajak = jumlah_bayar * 0.1;
    long total_bayar = jumlah_bayar + pajak;

    cout << "--------------------------------------------------" << endl;
    cout << "\t\t\tJumlah Bayar Rp. " << jumlah_bayar << endl;
    cout << "\t\t\tPajak 10%    Rp. " << pajak << endl;
    cout << "\t\t\tTotal Bayar  Rp. " << total_bayar << endl;

    return 0;
}
