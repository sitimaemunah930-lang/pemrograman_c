#include<fstream>
#include<iostream>

int main() {
	std::ifstream sumber("contoh_teks.txt", std::ios::binary);
	if (!sumber.is_open()) {
		std::cout << "Berkas sumber tidak ditemukan.\n";
		return 1;
	}
	
	char buffer[4096];
	while (sumber.read(buffer, sizeof(buffer))) {
		tujuan.write(buffer, sumber.gcout());
	}
	tujuan.write(buffer, sumber.gcout());
	
	std::cout << "Berkas disalin ke contoh_salinan.txt\n";
	return 0;
}