#include<iostream>
#include<string>

struct mahasiswa {
	std::string nim;
	std::string nama;
	int umur;
	double ipk;
};

int main() {
	mahasiswa m1{"2026001", "Budi", 20, 3.75};
	mahasiswa m2{"2026002", "tata", 19, 3.90};
	mahasiswa m3{};
	
	std::cout << m1.nim << ' ' << m1.nama << ' ' << m1.ipk << '\n';
	std::cout << m2.nim << ' ' << m2.nama << ' ' << m2.ipk << '\n';
	std::cout << "m3: umur="<< m3.umur << "ipk=" << m3.ipk << 
				 " nama=[" << m3.nama << "]\n";
			  
	return 0;
}