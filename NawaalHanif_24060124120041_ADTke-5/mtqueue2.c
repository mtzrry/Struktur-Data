/* Program   : mtqueue.c */
/* Deskripsi : file DRIVER modul queue2 karakter */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 02-10-2025*/
/***********************************/
#include <stdio.h>
#include "tqueue2.c"

int main() {
    /*Kamus*/
    tqueue2 Q1, Q2;
    char e;
    /*Algoritma*/
    createQueue2(&Q1);
    createQueue2(&Q2);
    printf("Antrian 1: ");
    viewQueue2(Q1);
    printf("Antrian 2: ");
    viewQueue2(Q2);
    printf("Enqueue2 A ke Antrian 1\n");
    enqueue2(&Q1, 'A');
    printf("Antrian 1: ");
    viewQueue2(Q1);
    printf("Enqueue2 B ke Antrian 1\n");
    enqueue2(&Q1, 'B');
    printf("Antrian 1: ");
    viewQueue2(Q1);
    printf("Enqueue2 C ke Antrian 2\n");
    enqueue2(&Q2, 'C');
    printf("Antrian 2: ");
    viewQueue2(Q2);
    printf("Dequeue2 dari Antrian 1\n");
    dequeue2(&Q1, &e);
    printf("Elemen yang didequeue: %c\n", e);
    printf("Antrian 1: ");
    viewQueue2(Q1);
    printf("Dequeue2 dari Antrian 2\n");
    dequeue2(&Q2, &e);
    printf("Elemen yang didequeue: %c\n", e);
    printf("Enqueue2 D ke Antrian 2\n");
    enqueue2(&Q2, 'D');
    printf("Antrian 2: ");
    viewQueue2(Q2);
    printf("Enqueue2 E ke Antrian 1\n");
    enqueue2(&Q1, 'E');
    printf("Antrian 1: ");
    viewQueue2(Q1);

    printf("Enqueue2 F ke Antrian terpendek antara Antrian 1 dan Antrian 2\n");
    enqueue2(&Q1, 'F');
    printf("Antrian 1: ");
    viewQueue2(Q1);
    printf("Antrian 2: ");
    viewQueue2(Q2);
    
    printf("Dequeue2 dari Antrian terpanjang antara Antrian 1 dan Antrian 2\n");
    dequeue2(&Q1, &e);
    
    printf("Elemen yang didequeue: %c\n", e);
    printf("Antrian 1: ");
    viewQueue2(Q1);
    printf("\n");


    int isEqual = isEqualQueue2(Q1, Q2);
    if (isEqual) {
        printf("Antrian 1 dan Antrian 2 sama.\n");
    } else {
        printf("Antrian 1 dan Antrian 2 tidak sama.\n");
    }


    return 0;
}