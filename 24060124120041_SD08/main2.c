#include <stdio.h>
#include <stdlib.h>
#include "24060124120041_list2.h"
#include "24060124120041_list2.c"

int main() {
    address A, B, C, D, P;
    address Z;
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
    
    SearchX(Senarai, 'L', &Z);
    printf("\n");
    if (Z != NIL) {
    printf("Ketemu: %c\n", info(Z));
    } else {
    printf("Tidak ketemu.\n");
    }

    SearchX(Senarai, 'A', &Z);
    if (Z != NIL) {
    printf("Ketemu: %c\n", info(Z));
    } else {
    printf("Tidak ketemu.\n");
    }

    return 0;
}