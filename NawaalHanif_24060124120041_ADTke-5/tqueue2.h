#ifndef tqueue2_H
#define tqueue2_H
#include "boolean.h" //ambil dari praktikum sebelumnya

/* Program   : tqueue2.h */
/* Deskripsi : ADT Queue representasi kontigu dengan array, 
               model II: head bergeser/jelajah */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 02-10-2025 */
/***********************************/

/* type tQueue2 = < wadah: array [1..5] of character ,
				head: integer ,
				tail: integer >
{cara akses: Q:tQueue2, Q.head = head(Q) ...} */
typedef struct { char wadah[6];  //kapasitas 5 elemen, indeks 0 tidak dipakai 
                  int head; 
                  int tail 
				} tqueue2;

#endif
