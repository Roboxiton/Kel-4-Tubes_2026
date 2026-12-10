
#include "../tipe_data.h"
#include "menu3.h"
#include "parent3.h"
#include "child3.h"

void menu_3(List_parent3 &L_p3) {

    adr_parent3 P_p3;
    adr_child3 P_c3;

    info_parent3 x_p3;
    info_child3 x_c3;

    int pilihan;
    do {
        cout << "\n==================================================\n";
        cout << "       MENU PARENT 3 - CHILD 3\n";
        cout << "==================================================\n";
        cout << "1. Insert PARENT Baru\n";
        cout << "2. Show List PARENT\n";
        cout << "3. Search PARENT\n";
        cout << "4. Add CHILD baru ke dalam PARENT\n";
        cout << "5. Show List CHILD dalam PARENT\n";
        cout << "6. Search CHILD dalam PARENT\n";
        cout << "7. Remove CHILD dari PARENT\n";
        cout << "8. Delete PARENT\n";
        cout << "9. Print All\n";
        cout << "0. Kembali\n";
        cout << "Pilih modul: ";
        cin >> pilihan;

        switch (pilihan) {

        case 1:

            cout << "\n=== INSERT PARENT ===\n";

            cout << "ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            cout << "Nama Penumpang: ";
            cin >> ws;
            getline(cin, x_p3.nama_penumpang);

            cout << "Jenis Kelamin: ";
            cin >> x_p3.kelamin;

            cout << "Umur: ";
            cin >> x_p3.umur;

            cout << "Nomor Kursi: ";
            cin >> x_p3.nomor_kursi;

            cout << "Kelas: ";
            cin >> x_p3.kelas;

            P_p3 = alokasi_parent3(x_p3);
            insert_last_parent3(L_p3, P_p3);

            cout << "Parent berhasil ditambahkan.\n";

            break;

        case 2:
            cout << "\n=== SHOW LIST PARENT ===\n";

            print_list_parent3(L_p3, false);
            break;

        case 3:
            cout << "\n=== SEARCH PARENT ===\n";

            cout << "Masukkan ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            P_p3 = find_element_parent3(L_p3, x_p3);

            if (P_p3 != NULL) {
                cout << "Parent ditemukan!\n";
                cout << "ID Penumpang : "
                     << P_p3->info.id_penumpang << endl;
                cout << "Nama         : "
                     << P_p3->info.nama_penumpang << endl;
                cout << "Jenis Kelamin: "
                     << P_p3->info.kelamin << endl;
                cout << "Umur         : "
                     << P_p3->info.umur << endl;
                cout << "Nomor Kursi  : "
                     << P_p3->info.nomor_kursi << endl;
                cout << "Kelas        : "
                     << P_p3->info.kelas << endl;
            } else {
                cout << "Parent tidak ditemukan.\n";
            }
            break;

        case 4:
            cout << "\n=== ADD CHILD ===\n";

            cout << "Masukkan ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            P_p3 = find_element_parent3(L_p3, x_p3);

            if (P_p3 != NULL) {

                cout << "Masukkan ID Child: ";
                cin >> x_c3.id_child;

                cout << "Masukkan Nama Child: ";
                cin >> ws;
                getline(cin, x_c3.nama_child);

                P_c3 = alokasi_child3(x_c3);
                add_child3(P_p3, P_c3);

                cout << "Child berhasil ditambahkan.\n";

            } else {
                cout << "Parent tidak ditemukan.\n";
            }
            break;

        case 5:
            cout << "\n=== SHOW LIST CHILD ===\n";

            cout << "Masukkan ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            P_p3 = find_element_parent3(L_p3, x_p3);

            if (P_p3 != NULL) {
                if (P_p3->child != NULL) {
                    cout << "Daftar Child:\n";
                    P_c3 = P_p3->child;

                    while (P_c3 != NULL) {
                        cout << "ID Child   : "
                             << P_c3->info.id_child << endl;
                        cout << "Nama Child : "
                             << P_c3->info.nama_child << endl;
                        P_c3 = P_c3->next;
                    }
                } else {
                    cout << "Parent belum memiliki Child.\n";
                }
            } else {
                cout << "Parent tidak ditemukan.\n";
            }
            break;

        case 6:
            cout << "\n=== SEARCH CHILD ===\n";

            cout << "Masukkan ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            P_p3 = find_element_parent3(L_p3, x_p3);

            if (P_p3 != NULL) {

                cout << "Masukkan ID Child: ";
                cin >> x_c3.id_child;

                P_c3 = P_p3->child;

                while (P_c3 != NULL &&
                       P_c3->info.id_child != x_c3.id_child) {
                    P_c3 = P_c3->next;
                }

                if (P_c3 != NULL) {
                    cout << "Child ditemukan!\n";
                    cout << "ID Child   : "
                         << P_c3->info.id_child << endl;
                    cout << "Nama Child : "
                         << P_c3->info.nama_child << endl;
                } else {
                    cout << "Child tidak ditemukan.\n";
                }

            } else {
                cout << "Parent tidak ditemukan.\n";
            }
            break;

        case 7:
            cout << "\n=== REMOVE CHILD ===\n";

            cout << "Masukkan ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            P_p3 = find_element_parent3(L_p3, x_p3);

            if (P_p3 != NULL) {

                cout << "Masukkan ID Child: ";
                cin >> x_c3.id_child;

                P_c3 = P_p3->child;

                while (P_c3 != NULL &&
                       P_c3->info.id_child != x_c3.id_child) {
                    P_c3 = P_c3->next;
                }

                if (P_c3 != NULL) {
                    remove_child3(P_p3, P_c3);
                    cout << "Child berhasil dihapus.\n";
                } else {
                    cout << "Child tidak ditemukan.\n";
                }

            } else {
                cout << "Parent tidak ditemukan.\n";
            }
            break;

        case 8:
            cout << "\n=== DELETE PARENT ===\n";

            cout << "Masukkan ID Penumpang: ";
            cin >> x_p3.id_penumpang;

            P_p3 = find_element_parent3(L_p3, x_p3);

            if (P_p3 != NULL) {
                delete_parent3(L_p3, P_p3);

                cout << "Parent berhasil dihapus.\n";
            } else {
                cout << "Parent tidak ditemukan.\n";
            }
            break;

        case 9:
            cout << "\n=== PRINT ALL ===\n";

            print_list_parent3(L_p3, true);
            break;

        case 0:
            cout << "Kembali ke menu utama.\n";
            break;

        default:
            cout << "Pilihan tidak valid.\n";
        }

    } while (pilihan != 0);
}
