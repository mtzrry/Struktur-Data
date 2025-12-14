#ifndef tqueue_H
#define tqueue_H
#include "boolean.h"

/* Program   : tqueue.h */
/* Deskripsi : ADT Queue representasi kontigu dengan array, 
               model I: head selalu di posisi 0 atau 1 */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 02-10-2025 */
/***********************************/

/* type tQueue = <  wadah: array [1..5] of character ,
					head: integer ,
					tail: integer >
{cara akses: Q:tQueue, Q.head=head(Q) ...} */
typedef struct { char wadah[6]; //kapasitas 5 elemen, indeks 0 tidak dipakai
                  int head; 
                  int tail; 
                } tqueue;

#endif
