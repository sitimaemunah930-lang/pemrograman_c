#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// PRE: Prompt & rentang min-max valid. POST: Mengembalikan angka valid (penanganan non-angka).
int inputAngka(string msg, int minV, int maxV) {
    int val;
    while (true) {
        cout << msg;
        if (cin >> val && val >= minV && val <= maxV) return val;
        cout << "[Error] Input tidak valid!\n";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

// PRE: hg > 0, jml > 0. POST: Mengembalikan subtotal.
long long hitungSubtotal(int hg, int jml) { 
    return (long long)hg * jml; 
}

// PRE: sub >= 0. POST: Mengembalikan persen diskon.
int hitungPersenDiskon(long long sub) {
    if (sub >= 500000) return 15;
    if (sub >= 250000) return 10;
    if (sub >= 100000) return 5;
    return 0;
}

// PRE: sub >= 0, pct >= 0. POST: Mengembalikan nominal diskon.
long long hitungDiskon(long long sub, int pct) { 
    return sub * pct / 100; 
}

// PRE: net >= 0. POST: Mengembalikan nominal pajak 11%.
long long hitungPajak(long long net) { 
    return net * 11 / 100; 
}

// PRE: Parameter transaksi valid. POST: Menampilkan struk dengan desimal.
void cetakStruk(int hg, int jml, long long sub, int pct, long long disc, long long pjk, long long tot, long long bayar, long long kembalian) {
    cout << "\n================ STRUK BELANJA ================\n" << fixed << setprecision(2);
    cout << "Harga Satuan : Rp " << (double)hg << "\n"
         << "Jumlah Barang: " << jml << "\n"
         << "Subtotal     : Rp " << (double)sub << "\n"
         << "Diskon (" << pct << "%) : Rp " << (double)disc << "\n"
         << "Pajak (11%)  : Rp " << (double)pjk << "\n"
         << "Total        : Rp " << (double)tot << "\n"
         << "Pembayaran   : Rp " << (double)bayar << "\n"
         << "Kembalian    : Rp " << (double)kembalian << "\n"
         << "===============================================\n";
}

int main() {
    int opt;
    do {
        cout << "\n1. Transaksi Baru   2. Keluar\n";
        opt = inputAngka("Pilih menu: ", 1, 2);
        
        if (opt == 1) {
            int hg = inputAngka("Harga Satuan (1-100jt): ", 1, 100000000);
            int jml = inputAngka("Jumlah Barang (1-1000): ", 1, 1000);
            
            long long sub = hitungSubtotal(hg, jml);
            int pct = hitungPersenDiskon(sub);
            long long disc = hitungDiskon(sub, pct);
            long long net = sub - disc;
            long long pjk = hitungPajak(net);
            long long tot = net + pjk;
            
            long long bayar;
            do {
                bayar = inputAngka("Pembayaran (Minimal Rp" + to_string(tot) + "): ", 1, 2000000000);
                if (bayar < tot) {
                    cout << "[Peringatan] Pembayaran kurang!\n";
                }
            } while (bayar < tot);
            
            cetakStruk(hg, jml, sub, pct, disc, pjk, tot, bayar, bayar - tot);
        }
    } while (opt != 2);
    
    return 0;
}