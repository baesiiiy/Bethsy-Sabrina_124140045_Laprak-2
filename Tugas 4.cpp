#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa{
    string nama;
    int nilai;
    Mahasiswa* next;
};

Mahasiswa* head = nullptr;

void tambahmahasiswa(string nama, int nilai){
    Mahasiswa* newMahasiswa = new Mahasiswa;
    newMahasiswa -> nama = nama;
    newMahasiswa -> nilai = nilai;
    newMahasiswa -> next = nullptr;
    
    if(head == nullptr){
        head = newMahasiswa;
    }else{
        Mahasiswa* temp = head;
    while(temp -> next != nullptr){
        temp = temp -> next;
     }
     temp -> next = newMahasiswa;
    }
    cout << "Data Mahasiswa :\n " << nama << "\" berhasil ditambah.\n";
}

void tampilkandata(){
    if(head == nullptr){
        cout << "Belum ada data mahasiswa.\n";
        return;
    }
    
    Mahasiswa* temp = head;
    cout << "\n== Daftar Nilai Mahasiswa ==\n";
    while(temp != nullptr){
        cout << "Nama : " << temp -> nama << ", Nilai : " << temp -> nilai<< endl;
        temp = temp -> next;
    }
    cout << "=====================\n";
}

int main()
{
    int pilihan, nilai;
    string nama;
    
    do{
        cout << "\n== Sistem Nilai Mahasiswa ==\n";
        cout << "1. Tambahkan Data Mahasiswa\n";
        cout << "2. Tampilkan Semua Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih Menu: ";
        cin >> pilihan;
        cin.ignore();
        
        switch(pilihan){
        case 1:
            cout  << "Masukkan Nama Mahasiswa : ";
            cin >> nama;
            cout << "Masukkan Nilai Mahasiswa : ";
            cin >>  nilai;
            tambahmahasiswa(nama, nilai);
            break;
        case 2:
            tampilkandata();
            break;
        case 3:
            cout << "Keluar dari Program.\n";
            break;
            default:
              cout << "Piihan tidak valid.\n";
      }
    }while(pilihan != 3);
    

    return 0;
}