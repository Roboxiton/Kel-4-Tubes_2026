#include "tipe_data.h"

void print_data(info_parent3 x, bool all){
    cout << "ID Penumpang : " << x.id_penumpang << endl;
    if (all){
        cout << "Nama Penumpang: " << x.nama_penumpang << endl;
        cout << "Umur: " << x.umur << endl;
        cout << "Nomor Kursi: " << x.nomor_kursi << endl;
        cout << "Kelas: " << x.kelas << endl;
    }
}

void terima_data(info_parent3 &x, bool all){
    cout << "Masukkan ID Penumpang: ";
    getline (cin >> ws, x.id_penumpang);
    if (all){
        cout << "Masukkan Nama Penumpang: ";
        getline(cin, x.nama_penumpang);
        cout << "Masukkan Umur Penumpang: ";
        cin >> x.umur;
        cin.ignore();
        cout << "Masukkan Nomor Kursi: ";
        getline(cin, x.nomor_kursi);
        cout << "Masukkan Kelas: ";
        getline(cin, x.kelas);
    }
}

void print_data(info_child3 x, bool all){
    cout << "ID Bagasi: " << x.id_bagasi << endl;
    if (all){
        cout << "Berat Bagasi: " << x.berat_bagasi << endl;
        cout << "Jenis Bagasi: " << x.jenis_bagasi << endl;
        cout << "Deskripsi Bagasi: " << x.deskripsi_bagasi << endl;
    }
}

void terima_data(info_child3 &x, bool all){
    cout << "Masukkan ID Bagasi: ";
    getline(cin >> ws, x.id_bagasi);
    if (all){
        cout << "Masukkan Berat Bagasi: ";
        cin >> x.berat_bagasi;
        cin.ignore();
        cout << "Masukkan Jenis Bagasi: ";
        getline(cin, x.jenis_bagasi);
        cout << "Masukkan Deskripsi Bagasi: ";
        getline(cin, x.deskripsi_bagasi);
    }
}







