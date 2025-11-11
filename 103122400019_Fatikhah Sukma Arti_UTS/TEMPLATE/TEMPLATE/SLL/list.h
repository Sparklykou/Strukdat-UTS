//Nama : Fatikhah Sukma Arti
//NIM : 103122400019
//Kelas : SE-08-01

#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <string>

using namespace std;

struct Post {
    int id;
    string konten;
    int like;
    string username;
};

struct ElmList {
    Post info;
    ElmList *next;
};

typedef ElmList* address;

struct List {
    address first;
};

address allocate(Post x);
void newList(List &L);
bool isEmpty(List L);
void insertAscending(List &L, Post x);
void printList(List L);
void tampilByUser(List L, string uname);
void tampilTerpopuler(List L);
void ubahLike(List &L, int idPost, string aksi);

#endif

