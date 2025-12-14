/* File : pohon2.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal : 07-12-2025*/
#include <stdio.h>
#include <stdlib.h>
#include "24060124120041_pohon2.c"

int main() {
    bintree B;
    int n = 7;

    B = Tree('A',
             Tree('B',
                  Tree('D', NIL, NIL),
                  Tree('E', NIL, NIL)),
             Tree('C',
                  Tree('F', NIL, NIL),
                  Tree('G', NIL, NIL)));

    printf("=== PrintTreeInden(B) ===\n");
    PrintTreeInden(B, 0);
    printf("\n");

    printf("Level 0: ");
    PrintLevel(B, 0);
    printf("\n");

    printf("Level 1: ");
    PrintLevel(B, 1);
    printf("\n");

    printf("Level 2: ");
    PrintLevel(B, 2);
    printf("\n\n");

    printf("=== UpdateAllX: ubah 'E' menjadi 'Z' ===\n");
    UpdateAllX(&B, 'E', 'Z');
    PrintTreeInden(B, 0);
    printf("\n");

    printf("=== AddDaunTerkiri: tambah 'X' ===\n");
    AddDaunTerkiri(B, 'X');
    PrintTreeInden(B, 0);
    printf("\n");

    printf("=== AddDaun: tambah 'Y' sebagai anak kanan 'B' ===\n");
    AddDaun(B, 'B', 'Y', false);
    PrintTreeInden(B, 0);
    printf("\n");

    printf("=== InsertX: tambah 'Q' ===\n");
    InsertX(&B, 'Q');
    PrintTreeInden(B, 0);
    printf("\n");

    printf("=== DelDaun: hapus 'D' ===\n");
    DelDaun(&B, 'D');
    PrintTreeInden(B, 0);
    printf("\n");

    printf("Max char di pohon = %c\n", maxTree(B));
    printf("Min char di pohon = %c\n\n", minTree(B));

    printf("=== TEST BST: InsSearch() ===\n");
    bintree BST = NIL;

    BST = InsSearch(BST, 'M');
    BST = InsSearch(BST, 'B');
    BST = InsSearch(BST, 'Z');
    BST = InsSearch(BST, 'A');
    BST = InsSearch(BST, 'C');

    PrintTreeInden(BST, 0);
    printf("\n");

    printf("Cari 'C' = %s\n", BSearch(BST, 'C') ? "ADA" : "TIDAK ADA");
    printf("Cari 'X' = %s\n", BSearch(BST, 'X') ? "ADA" : "TIDAK ADA");

    printf("\n=== DelBtree: hapus 'B' ===\n");
    DelBtree(&BST, 'B');
    PrintTreeInden(BST, 0);
    printf("\n");

    return 0;
}
