#include<cstring>
#include<iostream>
#include<string>

int main() {
    // Array char: ukuran harus cukup untuk karakter +  '\0'.
    char namaC[] = "Budi";         // 5 byte: 'B' 'u' 'd' 'i' '\0'
    std::string namaCpp = "Budi";  // 4 byte: panjang 4, tanpa '\0' yang terlihat

    std::cout << "Array char : " << namaC << '\n';
    std::cout << "std::string : " << namaCpp << '\n';
    std::cout << "strlen(namaC) : " << strlen(namaC) << '\n';
    std::cout << "sizeof(namaC) : " << sizeof(namaC) << '\n';
    std::cout << "namaCpp.size() : " << namaCpp.size() << '\n';

    // keduanyadapat diubah per karakter
    namaC[0] = 'D';
    namaCpp[0] = 'D';
    std::cout << "setelah diubah: " << namaC << " | " << namaCpp << '\n';

    // std::string mudah digabung dan dibandingkan.
    std::string sapaan = "Halo, " + namaCpp + "!";
    std::cout << sapaan << '\n';

    if (namaCpp == "Dudi") {
        std::cout << "Nama sama\n";
    } else {
        std::cout << "Nama beda\n";
    }
    
    return 0;
    
}