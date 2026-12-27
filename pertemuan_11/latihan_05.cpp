#include<iostream>
#include<string>

struct mahasiswa {
	std::string nim;
	std::string nama;
	double ipk;
};

void cetak(const mahasiswa& m) {
	std::cout << m.nim << " | " << m.nama << " | " << m.ipk << '\n';
}

void naikkanIpk(mahasiswa& m, double delta) {
	m.ipk += delta;
}

mahasiswa buatMahasiswa(const std::string& nim,
						const std::string& nama,
						double ipk) {
	return mahasiswa{nim, nama, ipk}; 
}

int main() {
	mahasiswa m = buatMahasiswa("202001", "Budi", 3.75);
	cetak(m);
	
	naikkanIpk(m, 0.10);
	cetak(m);
	
	return 0;
}