/* Program   : mtqueue3.c */
/* Deskripsi : file DRIVER modul queue3 karakter */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 09-10-2025*/
/***********************************/
#include <stdio.h>
#include "tqueue3.c"
#include "tqueue3.h"

int main() {
    /*Kamus*/
    tqueue3 Q;
    char c;
    int i;
    /*Algoritma*/
    createQueue3(&Q);
    printQueue3(Q);
    printf("Apakah Queue kosong? %d\n", isEmptyQueue3(Q));
    printf("Apakah Queue penuh? %d\n", isFullQueue3(Q));
    printf("Apakah Queue 1 elemen? %d\n", isOneElement3(Q));
    printf("Menambah elemen A, B, C, D, E, F ke dalam Queue\n");
    enqueue3(&Q, 'A');
    enqueue3(&Q, 'B');
    enqueue3(&Q, 'C');
    enqueue3(&Q, 'D');
    enqueue3(&Q, 'E');
    enqueue3(&Q, 'F');
    printQueue3(Q);
    printf("Head : %d\n", head3(Q));
    printf("Head sekarang %c", infoHead3(Q));
    printf("\n");
    printf("Apakah Queue kosong? %d\n", isEmptyQueue3(Q));
    printf("Apakah Queue penuh? %d\n", isFullQueue3(Q));
    dequeue3(&Q, &c);
    printf("Elemen %c berhasil di-dequeue\n", c);
    enqueue3(&Q, 'F');
    printQueue3(Q);
    dequeue3(&Q, &c);
    printf("Elemen %c berhasil di-dequeue\n", c);
    enqueue3(&Q, 'G');
    printQueue3(Q);
    infoHead3(Q);
    printf("Head sekarang %c", infoHead3(Q));
    printf("\n");
    printf("Posisi head sekarang %d\n", head3(Q));
    dequeue3(&Q, &c);
    printf("Elemen %c berhasil di-dequeue\n", c);
    dequeue3(&Q, &c);
    printf("Elemen %c berhasil di-dequeue\n", c);
    viewQueue3(Q);
    printQueue3(Q);
    printf("Apakah Queue penuh? %d\n", isFullQueue3(Q));

    return 0;
}