//Nama : Fatikhah Sukma Arti
//NIM : 103122400019
//Kelas : SE-08-01

#include "list.h"

address allocate(Post x) {
    address P = new ElmList;
    P->info = x;
    P->next = NULL;
    return P;
}

void newList(List &L) {
    L.first = NULL;
}

bool isEmpty(List L) {
    return (L.first == NULL);
}

void insertAscending(List &L, Post x) {
    address P = allocate(x);
    if (isEmpty(L) || x.id < L.first->info.id) {
        P->next = L.first;
        L.first = P;
    } else {
        address Q = L.first;
        while (Q->next != NULL && Q->next->info.id < x.id) {
            Q = Q->next;
        }
        P->next = Q->next;
        Q->next = P;
    }
}

void printList(List L) {
    if (isEmpty(L)) {
        cout << "Timeline kosong." << endl;
    } else {
        address P = L.first;
        while (P != NULL) {
            cout << "ID: " << P->info.id
                 << " | User: " << P->info.username
                 << " | Like: " << P->info.like
                 << " | Konten: " << P->info.konten << endl;
            P = P->next;
        }
    }
}

void tampilByUser(List L, string uname) {
    bool found = false;
    address P = L.first;
    while (P != NULL) {
        if (P->info.username == uname) {
            cout << "ID: " << P->info.id
                 << " | Like: " << P->info.like
                 << " | Konten: " << P->info.konten << endl;
            found = true;
        }
        P = P->next;
    }
    if (!found) cout << "Tidak ada postingan oleh " << uname << endl;
}

void tampilTerpopuler(List L) {
    if (isEmpty(L)) {
        cout << "List kosong.\n";
        return;
    }
    address P = L.first;
    address maxP = P;
    while (P != NULL) {
        if (P->info.like > maxP->info.like) {
            maxP = P;
        }
        P = P->next;
    }
    cout << "Post Terpopuler:\n";
    cout << "ID: " << maxP->info.id
         << " | User: " << maxP->info.username
         << " | Like: " << maxP->info.like
         << " | Konten: " << maxP->info.konten << endl;
}

void ubahLike(List &L, int idPost, string aksi) {
    address P = L.first;
    while (P != NULL && P->info.id != idPost) {
        P = P->next;
    }
    if (P != NULL) {
        if (aksi == "like") P->info.like++;
        else if (aksi == "unlike" && P->info.like > 0) P->info.like--;
        cout << "Jumlah like post ID " << idPost << " sekarang: " << P->info.like << endl;
    } else {
        cout << "Post dengan ID " << idPost << " tidak ditemukan.\n";
    }
}
