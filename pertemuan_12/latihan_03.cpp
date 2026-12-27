#include<fstream>
#include<iostream>

int main() {
	std::ofstream out ("contoh_log.txt", std::ios::app);
	if (!out.is_open()) {
		std::cout << "Gagal membuka berkas.\n";
		return 1;
	}
	
	out << "Aktivitas baru di tambahkan\n";
	out.close();
	
	std::cout << "Satu baris ditambahkan ke contoh_log.txt\n";
	return 0;
}