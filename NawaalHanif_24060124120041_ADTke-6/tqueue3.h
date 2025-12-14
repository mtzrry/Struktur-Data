#ifndef tqueue3_H
#define tqueue3_H 
#include "boolean.h"
#include <math.h>

/* Program   : tqueue3.h */
/* Deskripsi : ADT Queue representasi kontigu dengan array, 
               model III: head memutar searah jarum jam */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 09-10-2025 */
/***********************************/

/* type tQueue3 = < wadah: array [1..5] of character ,
				head: integer ,
				tail: integer >
{cara akses: Q:tQueue3, Q.head=head(Q) ...} */
typedef struct { char wadah[6]; //kapasitas 5 elemen 
                  int head; 
                  int tail; 
				} tqueue3;
#endif
