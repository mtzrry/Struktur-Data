/* File : list3.h */
/* Deskripsi : ADT list berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041 / Nawaal Hanif Mumtaz A. */
/* Tanggal : 20 November 2025 */
#ifndef list3_H
#define list3_H

#define NIL NULL
#define First(L) (L).First 
#define info(P)  (P)->info
#define prev(P)  (P)->prev 
#define next(P)  (P)->next 
typedef enum { false, true } boolean;
/* type infotype = character */
typedef char infotype; /* elemen bertipe character */
/* type address = pointer to Elm */
typedef struct tElm * address; 
/* Representasi address dengan pointer */
/* type Elm =< info:infotype, next:address > */
typedef struct tElm { address  prev;
                      infotype info;
                      address  next;
                    } Elm;
/* typedef List3 =< First:address >*/
typedef struct { address First; } List3;

/*OPERATOR ALOKASI*/
/****************** Manajemen Memori ******************/
/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E bila berhasil, Nil bila gagal} */
address Alokasi(infotype E); //representasi fisik fungsi
 
/* procedure Dealokasi (input/output P:address) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian address P} */

#endif