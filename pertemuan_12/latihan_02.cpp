#include<fstream>
#include<iostream>
#include<string>

int main() {
	std::ifstream in("contoh_teks.txt");
	
	if (!in.is_open()) {
		std::cout << "Berkes tidak diemukan. jalankan contoh 01 lebih dulu.\n";
		return 1;
	}
	
	std::string baris;
	int nomor = 0;
	
	while (std::getline(in, baris)) {
		++nomor;
		std::cout << nomor << ": " << baris << '\n';
	}
	
	std::cout << "Total baris: " << nomor << '\n';
	return 0;
}