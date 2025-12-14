/* File : main2.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060124120041 / Nawaal Hanif Mumtaz A. */
/* Tanggal : 13 November 2025 */

#include <stdio.h>
#include <stdlib.h>
#include "24060124120041_list2.h"
#include "24060124120041_list2.c"

int main() {
    address A, B, C, D, P;
    List2 Senarai, L1, L2;
    infotype V, mod;

    CreateList(&Senarai);
    CreateList(&L1);
    CreateList(&L2);

    A = Alokasi('N');
    B = Alokasi('A');
    C = Alokasi('W');
    D = Alokasi('A');

    next(A) = B;
    next(B) = C;
    next(C) = D;
    next(D) = A;
    First(Senarai) = A;

    printf("Isi Senarai : ");
    P = First(Senarai);
    if (P != NIL) {
        do {
            printf("%c ", info(P));
            P = next(P);
        } while (P != First(Senarai));
    }

    printf("\n\nPrintList: ");
    PrintList(Senarai);

    DeleteVAfterX(&Senarai, 'A', &V);
    printf("\n\nSetelah DeleteVAfterX(&Senarai,'A',&V): ");
    PrintList(Senarai);
    printf("\nElemen yang dihapus: %c\n", V);

    printf("Jumlah kemunculan 'A' : %d\n", CountX(Senarai, 'A'));

    mod = Modus(Senarai);
    printf("Modus dari Senarai adalah: %c\n", mod);

    SplitList(Senarai, &L1, &L2);
    printf("\nList setelah Split:\n");
    printf("List 1: ");
    PrintList(L1);
    printf("\nList 2: ");
    PrintList(L2);

    return 0;
}