ASESMEN PRAKTIKUM SUB CLO 3 - STRUKTUR DATA LINEAR

Identitas Pengumpul

Nama: FATIKHAH SUKMA ARTI

NIM: 103122400019

Kelas: SE-08-01

1. Kode Program

Program untuk mengelola data timeline My telu dengan Singly Linked List. Diprogram ini itu ada ID, Konten, Jumlah likes, dan Nama Pengguna. Nah fungsinya ini untuk mengurutkan gitu.

/**
 * Author: Fatikhah Sukma Arti
 * NIM: 101321400019

File main.cpp

#include "list.h"

int main() {
    List L;
    newList(L);

    Post p1 = {3, "Halo dunia!", 5, "sukma"};
    Post p2 = {1, "Post pertama!", 10, "caleb"};
    Post p3 = {2, "Ngoding Linked List :", 7, "sukma"};

    insertAscending(L, p1);
    insertAscending(L, p2);
    insertAscending(L, p3);

    cout << "=== Time MyTelu ===\n";
    printList(L);
    cout << "\n";

    cout << "=== Post oleh sukma ===\n";
    tampilByUser(L, "sukma");
    cout << "\n";

    cout << "=== Post Terpopuler ===\n";
    tampilTerpopuler(L);

    return 0;
}

File list.h

/**
 * Author: Fatikhah Sukma Arti
 * NIM: 101321400019

#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <string>
using namespace std;

struct Post {
    int id;
    string konten;
    int likes;
    string user;
};

struct Node {
    Post info;
    Node* next;
};

struct List {
    Node* first;
};

void newList(List &L);
Node* newNode(Post data);
void insertAscending(List &L, Post data);
void printList(List L);
void tampilByUser(List L, string username);
void tampilTerpopuler(List L);

#endif

File list.cpp

/**
 * Author: Fatikhah Sukma Arti
 * NIM: 101321400019

#include "list.h"

void newList(List &L) {
    L.first = nullptr;
}

Node* newNode(Post data) {
    Node* P = new Node;
    P->info = data;
    P->next = nullptr;
    return P;
}

void insertAscending(List &L, Post data) {
    Node* P = newNode(data);
    if (L.first == nullptr || data.id < L.first->info.id) {
        P->next = L.first;
        L.first = P;
    } else {
        Node* Q = L.first;
        while (Q->next != nullptr && Q->next->info.id < data.id) {
            Q = Q->next;
        }
        P->next = Q->next;
        Q->next = P;
    }
}

void printList(List L) {
    Node* P = L.first;
    while (P != nullptr) {
        cout << "[" << P->info.id << "] " << P->info.konten 
             << " | Likes: " << P->info.likes 
             << " | User: " << P->info.user << endl;
        P = P->next;
    }
}

void tampilByUser(List L, string username) {
    Node* P = L.first;
    bool found = false;
    while (P != nullptr) {
        if (P->info.user == username) {
            cout << "[" << P->info.id << "] " << P->info.konten 
                 << " | Likes: " << P->info.likes << endl;
            found = true;
        }
        P = P->next;
    }
    if (!found) cout << "Tidak ada post oleh " << username << endl;
}

void tampilTerpopuler(List L) {
    if (L.first == nullptr) {
        cout << "Timeline kosong.\n";
        return;
    }

    Node* P = L.first;
    Node* maxLike = L.first;

    while (P != nullptr) {
        if (P->info.likes > maxLike->info.likes) {
            maxLike = P;
        }
        P = P->next;
    }

    cout << "[" << maxLike->info.id << "] " << maxLike->info.konten 
         << " | Likes: " << maxLike->info.likes 
         << " | User: " << maxLike->info.user << endl;
}


2. Penjelasan Kode
Program berisi :
- list.h berisi deklarasi struktur data dan prototipe fungsi.
- list.cpp berisi implementasi fungsi.
- main.cpp berisi fungsi utama untuk menjalankan program.
Alur Program :
- Program membuat list kosong dengan newList().
- Tiga post dimasukkan ke list menggunakan insertAscending() agar urut berdasarkan ID.
- Semua post ditampilkan (printList()).
- Ditampilkan hanya post milik user “sukma” (tampilByUser()).
- Ditampilkan post dengan likes terbanyak (tampilTerpopuler()).

3. Output Program
=== Time MyTelu ===
ID: 1 | User: caleb | Like: 10 | Konten: Post pertama!
ID: 2 | User: sukma | Like: 7 | Konten: Ngoding Linked List: )
ID: 3 | User: sukma | Like: 5 | Konten: Halo dunia!

=== Post oleh sukma ===
ID: 2 | Like: 7 | Konten: Ngoding Linked List: )
ID: 3 | Like: 5 | Konten: Halo dunia!

=== Post Terpopuler ===
ID: 1 | User: caleb | Like: 10 | Konten: Post pertama!

=== Like Post ID 2 ===
ID: 1 | User: caleb | Like: 10 | Konten: Post pertama!

ID: 1 | User: caleb | Like: 10 | Konten: Post pertama!
ID: 1 | User: caleb | Like: 10 | Konten: Post pertama!

ID: 1 | User: caleb | Like: 10 | Konten: Post pertama!
ID: 2 | User: sukma | Like: 7 | Konten: Ngoding Linked List: )
ID: 3 | User: sukma | Like: 5 | Konten: Halo dunia!

4. Penjelasan Lanjutan (Analisis Output)
-Post diurutkan berdasarkan ID menggunakan insertAscending().
-Saat menampilkan “Post oleh sukma”, hanya post dengan user "sukma" yang keluar.
-“Post Terpopuler” menampilkan post dengan likes terbanyak (yaitu 10 dari caleb).
-Fungsi Linked List bekerja dengan benar untuk menyambungkan node secara dinamis tanpa array statis.

5. Kesimpulan
Program berhasil mengimplementasikan struktur Singly Linked List untuk mengelola data timeline.
Fungsi-fungsi seperti insertAscending, printList, tampilByUser, dan tampilTerpopuler bekerja sesuai tujuan.
Struktur data ini efektif untuk manipulasi data dinamis (penambahan & penghapusan tanpa batas ukuran tetap).
