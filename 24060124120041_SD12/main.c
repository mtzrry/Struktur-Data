/*Nama file: main.c */
/*Deskripsi: ADT bintree berkait dengan representasi fisik pointer */
/*Tanggal  : 11 Desember 2025 */
/*Pembuat  : 24060124120041/Nawaal Hanif Mumtaz Arriye */
#include <stdio.h>
#include <stdlib.h>
#include "pohon3.h"
#include "list1.h"

int main() {
    // kamus
    bintree3 W;
    List1 L1, L2, L_concat, L_new;
    
    W = Tree3(NIL,'A',false,
              Tree3(NIL,'B',false, 
                  NIL, 
                  Tree3(NIL,'D',false,NIL,NIL)),
              Tree3(NIL,'C',false, 
                  Tree3(NIL,'E',false,NIL,NIL),
                  Tree3(NIL,'F',false,NIL,NIL)));

    printf("==========================================\n");
    printf("=== PENGUJIAN POHON BINER W (A, B, C, D, E, F) ===\n");
    printf("==========================================\n");
    
    printf("=== DFS (Prefix) ===\n");
    printDFS(W);
    printf("\n\n");

    printf("=== BFS (Breadth First Search) ===\n");
    PrintBFS(W);
    printf("\n\n");

    printf("=== Tinggi Pohon ===\n");
    printf("%d\n\n", Tinggi(W));

    printf("=== Banyak Elemen ===\n");
    printf("%d\n\n", NbElmTree(W));

    printf("=== Banyak Daun ===\n");
    printf("%d\n\n", NbDaun(W));

    printf("=== Print Path ke Node 'E' (Harap perbaiki implementasi printPathX di pohon3.c) ===\n");
    resetVisited(W);
    printPathX(W, 'E');
    printf("\n\n");
    -
    printf("==========================================\n");
    printf("=== PENGUJIAN OPERATOR LIST (PCONCAT & FCONCAT) ===\n");
    printf("==========================================\n");

    CreateList(&L1); InsertVLast(&L1, 'X'); InsertVLast(&L1, 'Y');
    CreateList(&L2); InsertVLast(&L2, '1'); InsertVLast(&L2, '2');
    
    printf("List L1 (Asli): "); PrintList(L1); printf("\n");
    printf("List L2 (Tambahan): "); PrintList(L2); printf("\n");
    
    printf("\n[PCONCAT] Menyambung L2 ke L1...\n");
    Pconcat(&L1, L2);
    printf("List L1 (Hasil Pconcat): "); PrintList(L1); printf("\n");
    
    printf("\n[FCONCAT] Membuat List Baru (L_new) dari L1(hasil) + L2(asli)...\n");
    L_new = Fconcat(L1, L2);
    printf("List L_new (Hasil Fconcat): "); PrintList(L_new); printf("\n");
    
    printf("==========================================\n");
    printf("=== PENGUJIAN LINEARISASI POHON ===\n");
    printf("==========================================\n");

    L_concat = LinearPrefix(W);
    printf("[PREFIX] (Akar, Kiri, Kanan): "); PrintList(L_concat); printf("\n");
    
    L_concat = LinearInfix(W);
    printf("[INFIX] (Kiri, Akar, Kanan): "); PrintList(L_concat); printf("\n");
    
    L_concat = LinearPosfix(W);
    printf("[POSFIX] (Kiri, Kanan, Akar): "); PrintList(L_concat); printf("\n");
    
    L_concat = LinearBreadthFS(W);
    printf("[BFS] (Level Order): "); PrintList(L_concat); printf("\n");
    
    printf("\nProgram selesai.\n");
    
    return 0;
}