/*Nama file: main.c */
/*Deskripsi: ADT bintree berkait dengan representasi fisik pointer */
/*Tanggal  : 11 Desember 2025 */
/*Pembuat  : 24060124120041/Nawaal Hanif Mumtaz Arriye */
#include <stdio.h>
#include <stdlib.h>
#include "pohon3.c"
int main() {
      //kamus
	bintree3 W;
	
	//algoritma
	//bukalah komentar ini untuk menguji (aplikasi) Tree3
      W = Tree3(NIL,'A',false,
              Tree3(W,'B',false, 
                    NIL, 
                    Tree3(left(W),'D',false,NIL,NIL)),
              Tree3(W,'C',false, 
                    Tree3(right(W),'E',false,NIL,NIL),
                    Tree3(right(W),'F',false,NIL,NIL)));
                    
	printf("=== DFS (Prefix) ===\n");
      printDFS(W);
      printf("\n\n");

      printf("=== BFS ===\n");
      PrintBFS(W);
      printf("\n\n");

      printf("=== Tinggi Pohon ===\n");
      printf("%d\n\n", Tinggi(W));

      printf("=== Banyak Elemen ===\n");
      printf("%d\n\n", NbElmTree(W));

      printf("=== Banyak Daun ===\n");
      printf("%d\n\n", NbDaun(W));

      printf("=== Print Level 2 ===\n");
      PrintLevel(W, 2);
      printf("\n\n");

      printf("=== Print Path ke Node 'E' ===\n");
      resetVisited(W);
      printPathX(W, 'E');
      printf("\n\n");

      printf("=== Semua Jalur ke Daun ===\n");
      printAllPaths(W);
      printf("\n\n");

      printf("Program selesai.\n");

      return 0;
}