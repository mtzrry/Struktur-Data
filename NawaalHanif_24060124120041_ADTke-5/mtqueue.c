/* Program   : mtqueue.c */
/* Deskripsi : file DRIVER modul queue karakter */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 02-10-2025*/
/***********************************/
#include <stdio.h>
#include "tqueue.c"

int main() {
    /*Kamus*/
    tqueue Q1, Q2;
    char e;
    /*Algoritma*/
    createQueue(&Q1);
    createQueue(&Q2);
    printf("Antrian 1: ");
    viewQueue(Q1);
    printf("Antrian 2: ");
    viewQueue(Q2);
    printf("Enqueue A ke Antrian 1\n");
    enqueue(&Q1, 'A');
    printf("Antrian 1: ");
    viewQueue(Q1);
    printf("Enqueue B ke Antrian 1\n");
    enqueue(&Q1, 'B');
    printf("Antrian 1: ");
    viewQueue(Q1);
    printf("Enqueue C ke Antrian 2\n");
    enqueue(&Q2, 'C');
    printf("Antrian 2: ");
    viewQueue(Q2);
    printf("Dequeue dari Antrian 1\n");
    dequeue(&Q1, &e);
    printf("Elemen yang didequeue: %c\n", e);
    printf("Antrian 1: ");
    viewQueue(Q1);
    printf("Dequeue dari Antrian 2\n");
    dequeue(&Q2, &e);
    printf("Elemen yang didequeue: %c\n", e);
    printf("Antrian 2: ");
    viewQueue(Q2);
    printf("Enqueue D ke Antrian 2\n");
    enqueue(&Q2, 'D');
    printf("Antrian 2: ");
    viewQueue(Q2);
    printf("Enqueue E ke Antrian 1\n");
    enqueue(&Q1, 'E');
    printf("Antrian 1: ");
    viewQueue(Q1);

    printf("Enqueue2 F ke Antrian terpendek antara Antrian 1 dan Antrian 2\n");
    enqueue2(&Q1, &Q2, 'F');
    printf("Antrian 1: ");
    viewQueue(Q1);
    printf("Antrian 2: ");
    viewQueue(Q2);
    
    printf("Dequeue2 dari Antrian terpanjang antara Antrian 1 dan Antrian 2\n");
    dequeue2(&Q1, &Q2, &e);
    printf("Elemen yang didequeue: %c\n", e);
    printf("Antrian 1: ");
    viewQueue(Q1);

    return 0;
}