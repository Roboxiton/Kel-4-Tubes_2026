#include "tipe_data.h"


void print_data(info_parent3 x, bool all){
    cout << "ID Penumpang : " << x.id << endl;
    if (all){
        cout << "Nama Penumpang: " << x.nama_penumpang << endl;
        cout << "Nomor Kursi: " << x.nomor_kursi << endl;
        cout << "Kelas: " << x.kelas << endl;
    }
}

void terima_data(info_parent3 &x, bool all){
    cout << "Masukkan ID Penumpang: ";
    getline (cin >> ws, x.id);
    if (all){
        cout << "Masukkan Nama Penumpang: ";
        getline(cin, x.nama_penumpang);
        cout << "Masukkan Nomor Kursi: ";
        getline(cin, x.nomor_kursi);
        cout << "Masukkan Kelas: ";
        getline(cin, x.kelas);
    }
}
void terima_data(info_child3 &x, bool all){
    cout << "ID Bagasi: " << x.id << endl;
}

void terima_data(info_child3 &x, bool all){
    cout << "Masukkan ID Bagasi: ";
    getline(cin >> ws, x.id);



