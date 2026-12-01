#include<iostream>
#include<string>

std::size_t gantiSemua(std::string& teks,
                      const std::string& cari,
                      const std::string& ganti) {
    if (cari.empty()) {
        return 0;  // tidak ada yang dicari
    }
    std::size_t jumlah = 0;
    std::size_t pos = teks.find(cari);

    while (pos != std::string::npos) {
        teks.replace(pos, cari.size(), ganti);
        ++jumlah;
        pos = teks.find(cari, pos + ganti.size());
    }
    return jumlah;
}
int main() {
    std::string teks = "sate ayam, sate kambing, sate sapi, sate padang";

    std::cout << "Sebelum: " << teks << '\n';
    std::size_t jumlah = gantiSemua(teks, "sate", "satay");
    std::cout << "setelah: " << teks << '\n';
    std::cout << "Jumlah penggantian: " << jumlah << '\n';

    std::size_t pos = teks.find("satay");
    std::cout << "kemunculan trakhir \"satay\" di indeks " << pos << '\n';

    if (teks.find())
    return 0;
}