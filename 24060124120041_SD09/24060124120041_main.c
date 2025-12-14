/* File : main3.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060124120041 / Nawaal Hanif Mumtaz A. */
/* Tanggal : 20 November 2025 */

#include <stdio.h>
#include <stdlib.h>
#include "24060124120041_list3.c"

int main() {
    address A, B, C, D, P;
    List3 Senarai, L1, L2;
    infotype V, mod;

    CreateList(&Senarai);
    CreateList(&L1);
    CreateList(&L2);

    A = Alokasi('N');
    B = Alokasi('A');
    C = Alokasi('W');
    D = Alokasi('A');

    next(A) = B;
    prev(B) = A;
    next(B) = C;
    prev(C) = B;
    next(C) = D;
    prev(D) = C;
    First(Senarai) = A;

    printf("Isi Senarai: ");
    P = First(Senarai);
    while (P != NIL) {
        printf("%c ", info(P));
        P = next(P);
    }

    printf("\n\nPrintList: ");
    PrintList(Senarai);

    DeleteVAfterX(&Senarai, 'A', &V);
    printf("\n\nSetelah DeleteVAfterX(&Senarai,'A',&V): ");
    PrintList(Senarai);
    printf("\nElemen yang dihapus: %c\n", V);
    InsertVAfterX(&Senarai, 'A', 'D');
    printf("\nSetelah InsertVAfterX(&Senarai,'A','D'): ");
    PrintList(Senarai);
    InsertVBeforeX(&Senarai, 'N', 'M');
    printf("\nSetelah InsertVBeforeX(&Senarai,'N','M'): ");
    PrintList(Senarai);
    DeleteVBeforeX(&Senarai, 'W', &V);
    printf("\nSetelah DeleteVBeforeX(&Senarai,'W',&V): ");
    PrintList(Senarai);
    printf("\nElemen yang dihapus: %c\n", V);
    printf("\nSearchAllX(&Senarai,'A'): ");
    SearchAllX(Senarai, 'A');
    printf("\n\nDeleteAllX(&Senarai,'A'):\n");
    DeleteAllX(&Senarai, 'A');
    PrintList(Senarai);

    printf("Jumlah kemunculan 'A' : %d\n", CountX(Senarai, 'A'));

    mod = Modus(Senarai);
    printf("Modus dari Senarai adalah: %c\n", mod);

    SplitList(Senarai, &L1, &L2);
    printf("\nList setelah Split:\n");
    printf("List 1: ");
    PrintList(L1);
    printf("List 2: ");
    PrintList(L2);

    return 0;
}