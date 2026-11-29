#include<iostream>
#include<Limits>
#include<string>

int main() {
    std::string namaDepan;
    std::cout << " nama depan: ";
    std::cin >> namaDepan;   // berhenti di spasi
    std::cout << "Terbaca oleh >>: [" << namaDepan << "] "\n";

    // Buang sisa baris (termasuk newline) agar getline berikutnya bersih.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::string namaLengkap;
    std::cout << " nama lengkap: ";
    std::getline(std::cin, namaLengkap); 
    std::cout << "Terbaca oleh >>: [" << namaLengkap << "] "\n";

    int umur;
    std::cout << " umur: ";
    std::cin >> umur;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 

    std::string alamat;
    std::cout << " alamat: ";
    std::getline(std::cin, alamat);
    std::cout << "Umur " << umur << " tahun, alamat: [" << alamat << "]\n";

    return 0;
}