//Nama : Fatikhah Sukma Arti
//NIM : 103122400019
//Kelas : SE-08-01

#include "list.h"

int main(){
    List L;
    newList(L);

    Post p1 = {3, "Halo dunia!", 5, "sukma"};
    Post p2 = {1, "Post pertama!", 10, "caleb"};
    Post p3 = {2, "Ngoding Linked List: )", 7, "sukma"};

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
    cout << "\n";

    cout << "=== Like Post ID 2 ===\n";
    ubahLike(L,2, "Like");
    cout << "\n";

    cout << "=== Timeline Setelah Update ===\n";
    printList(L);

    return 0;
}