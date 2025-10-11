#include <iostream>
using namespace std;

struct Mahasiswa {
    int data;
    Mahasiswa* next;
};

Mahasiswa* head = nullptr;

Mahasiswa* buatMahsiswa(int nilai) {
    Mahasiswa* newMahasiswa = new Mahasiswa;
    newMahasiswa->data = nilai;
    newMahasiswa->next = nullptr;
    return newMahasiswa;
}

void insertSorted(int nilai) {
    Mahasiswa* newMahasiswa = buatMahsiswa(nilai);

    if (head == nullptr || nilai < head->data) {
        newMahasiswa->next = head;
        head = newMahasiswa;
        return;
    }

    Mahasiswa* temp = head;
    while (temp->next != nullptr && temp->next->data < nilai) {
        temp = temp->next;
    }

    newMahasiswa->next = temp->next;
    temp->next = newMahasiswa;
}

void tampilkanList() {
    if (head == nullptr) {
        cout << "List masih kosong.\n";
        return;
    }

    Mahasiswa* temp = head;
    cout << "\n=== Data dalam List ===\n";
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n==============================\n";
}

int main() {
    int pilihan, nilai;

    do {
        cout << "\n=== Menu Linked List  ===\n";
        cout << "1. Insert Data\n";
        cout << "2. Tampilkan List\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                insertSorted(nilai);
                cout << "Data berhasil disisipkan.\n";
                break;
            case 2:
                tampilkanList();
                break;
            case 3:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 3);
    
    return 0;
}
