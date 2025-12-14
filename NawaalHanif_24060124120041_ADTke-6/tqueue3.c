#include "tqueue3.h"
#include <stdio.h>
#include <stdlib.h>
#include "boolean.h"


/* Program   : tqueue3.c */
/* Deskripsi : Main Program Queue representasi kontigu dengan array, 
               model III: head memutar searah jarum jam */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 09-10-2025 */
/***********************************/

/*function isEmptyQueue3(Q:tQueue3) -> boolean
{mengembalikan true jika Q kosong}*/
boolean isEmptyQueue3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).head == 0 && (Q).tail == 0;
}
 
/*function isFullQueue3(Q:tQueue3) -> boolean
{mengembalikan true jika Q penuh}*/
boolean isFullQueue3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (((Q).tail - (Q).head + 1) == 5) || ((Q).head == (Q).tail + 1 && (Q).head != 0);
}

/*function isOneElement3(Q:tQueue3) -> boolean
{mengembalikan true jika Q 1 elemen}*/
boolean isOneElement3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).head == (Q).tail;
}

/*EKSTRA: kerjakan bila semua fungsi/prosedur di atas sudah well tested*/
/*function isTailOverHead(Q:tQueue3) -> boolean
{mengembalikan true jika tail berada di depan head}*/
boolean isTailOverHead(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).tail < (Q).head && !isEmptyQueue3(Q);
}

/*procedure createQueue3 ( output Q:tQueue3)
{I.S.: -}
{F.S.: Q terdefinisi, kosong}
{Proses: mengisi komponen dengan 0, elemen kosong='#'}*/ 
void createQueue3(tqueue3 *Q) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    for (i = 1; i <= 5; i++) {
        (*Q).wadah[i] = '#';
    }
    (*Q).head = 0;
    (*Q).tail = 0;
}

/*Function Head3(Q:tqueue3) -> integer
{mengembalikan posisi elemen terdepan} */
int head3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).head;
}

/*Function Tail3(Q:tqueue3) -> integer
{mengembalikan posisi elemen terakhir} */
int tail3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).tail;
}

/*Function InfoHead3(Q:tqueue3) -> character
{mengembalikan nilai elemen terdepan} */
char infoHead3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).wadah[(Q).head];
}

/*Function InfoTail3(Q:tqueue3) -> character
{mengembalikan nilai elemen terakhir} */
char infoTail3(tqueue3 Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q).wadah[(Q).tail];
}

/*function sizeQueue3(Q:tQueue3)-> integer 
{mengembalikan panjang antrian Q} */
int sizeQueue3(tqueue3 Q) {
    /*Kamus Lokal*/
    int i;
    int j;
    /*Algoritma*/
    if (isEmptyQueue3(Q)) {
        return 0;
    } else {
        if (isTailOverHead(Q)) {
            j = 0;
            for (i = Q.head; i <= 5; i++) {
                j++;
            }
            for (i = 1; i <= Q.tail; i++) {
                j++;
            }
            return j;
        } else {
            return (Q.tail - Q.head + 1);
        }
    }
}

/*procedure printQueue3(input Q:tQueue3)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak isi wadah ke layar, berisi atau kosong}*/
void printQueue3(tqueue3 Q) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    for (i = 1; i <= 5; i++) {
        printf("%c ", Q.wadah[i]);
    }
    printf("\n");
}

/*procedure viewQueue3(input Q:tQueue3)
{I.S.: Q terdefinisi}
{F.S.: -}
{proses: mencetak elemen yang tidak kosong ke layar}*/
void viewQueue3(tqueue3 Q) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    if (isTailOverHead(Q)) {
        for (i = Q.head; i <= 5; i++) {
            printf("%c ", Q.wadah[i]);
        }
        for (i = 1; i <= Q.tail; i++) {
            printf("%c ", Q.wadah[i]);
        }
        printf("\n");
    } else {
        for (i = Q.head; i <= Q.tail; i++) {
            printf("%c ", Q.wadah[i]);
        }
        printf("\n");
    }
}

/*procedure enQueue3( input/output Q:tQueue3, input E: character )
{I.S.: E terdefinisi}
{F.S.: elemen wadah Q bertambah 1 bila belum penuh}
{proses: menambah elemen wadah Q sebagai tail, mungkin memutar ke 1 } */
void enqueue3(tqueue3 *Q, char E) {
    /*Kamus Lokal*/
    /*Algoritma*/
    if (!isFullQueue3(*Q)) {
        if (isEmptyQueue3(*Q)) {
            (*Q).head = 1;
            (*Q).tail = 1;
        } else {
            (*Q).tail = ((*Q).tail % 5) + 1;
        }
        (*Q).wadah[(*Q).tail] = E;
        printf("Elemen %c berhasil di-enqueue\n", E);
    } else {
        printf("Queue penuh\n");
    }
}
  
/*procedure deQueue3( input/output Q:tQueue3,output E: character )
{I.S.: }
{F.S.: elemen wadah Q berkurang 1 (Head), E=infohead(Q), bila kosong E=' '}
{proses: mengurangi elemen wadah Q, bila 1 elemen, maka Head dan Tail mengacu ke 0 } */
void dequeue3(tqueue3 *Q, char *E) {
    /*Kamus Lokal*/
    /*Algoritma*/
    if (isEmptyQueue3(*Q)) {
        *E = ' ';
        return;
    } else {
        *E = infoHead3(*Q);
        (*Q).wadah[(*Q).head] = '#';
        if (isOneElement3(*Q)) {
            (*Q).head = 0;
            (*Q).tail = 0;
        } else {
            (*Q).head = ((*Q).head % 5) + 1;
        }
    }
}