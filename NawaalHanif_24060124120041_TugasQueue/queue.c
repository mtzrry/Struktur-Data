#include <stdio.h>
#include "queue.h"
#include "boolean.h"

/* Program   : queue.c */
/* Deskripsi : Implementasi ADT Queue representasi kontigu dengan array (model I) */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 11-10-2025 */
/***********************************/

void CreateQueue(Queue *Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    (*Q).HEAD = 0;
    (*Q).TAIL = -1;
}

boolean IsEmptyQueue(Queue Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q.TAIL == -1);
}

boolean IsFullQueue(Queue Q) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return (Q.TAIL == MAX_QUEUE - 1);
}

void Enqueue(Queue *Q, Proses P) {
    /*Kamus Lokal*/
    /*Algoritma*/
    if (IsFullQueue(*Q)) {
        printf("Antrian Penuh!\n");
    } else {
        if (IsEmptyQueue(*Q)) {
            (*Q).HEAD = 0;
        }
        (*Q).TAIL++;
        (*Q).Tab[(*Q).TAIL] = P;
    }
}

void Dequeue(Queue *Q, Proses *P) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    if (IsEmptyQueue(*Q)) {
        printf("Antrian Kosong!\n");
    } else {
        *P = (*Q).Tab[(*Q).HEAD];
        for (i = (*Q).HEAD; i < (*Q).TAIL; i++) {
            (*Q).Tab[i] = (*Q).Tab[i+1];
        }
        (*Q).TAIL--;
        if ((*Q).TAIL == -1) {
            (*Q).HEAD = 0;
        }
    }
}

void PrintQueue(Queue Q) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    if (IsEmptyQueue(Q)) {
        printf("[]\n");
    } else {
        printf("[");
        for (i = Q.HEAD; i <= Q.TAIL; i++) {
            printf("('%c',%d)", Q.Tab[i].IDProses, Q.Tab[i].BurstTime);
            if (i < Q.TAIL) {
                printf(", ");
            }
        }
        printf("]\n");
    }
}