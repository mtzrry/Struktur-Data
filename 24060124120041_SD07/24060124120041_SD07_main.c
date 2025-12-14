/* File : main.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz A.*/
/* Tanggal : 06 November 2025 */
#include <stdio.h>
#include <stdlib.h>
#include "24060124120041_SD07_list1.h"
#include "24060124120041_SD07_list1.c"
int main()
{ //kamus
  address A; 
  address B;
  address P;
  List1 Senarai;
  //algoritma
  
  //aplikasi tipe address
  
  A = (address) malloc ( sizeof (Elm) ); // Alokasi('G')
  A->info = 'G';   A->next = NIL;
  printf("info(A)=%c\t", A->info );
  B = (address) malloc ( sizeof (Elm) ); // Alokasi('N')
  B->info = 'N';   B->next = A;
  printf("info(B)=%c\n", B->info );
  
  //aplikasi tipe List1
  Senarai.First = B; //First(Senarai) = B;
  printf("Isi Senarai :");
  P = First(Senarai);
  while (P != NIL) {
	  printf("\t%c",info(P));
	  P = next(P);
  }
  PrintList( Senarai );
  InsertVAfter( &Senarai, 'N', 'A' );
  printf("\nSetelah InsertVAfter(&Senarai,'N','A'):\n");
  InsertVAfter( &Senarai, 'G', 'G' );
  PrintList( Senarai );
  CountX(Senarai, 'A');
  printf("\nJumlah kemunculan 'A' : %d\n", CountX(Senarai, 'A'));
  infotype mod = Modus(Senarai);
  printf("Modus dari Senarai adalah: %c\n", mod);
  
  return 0;
}
