#ifndef QUEUE_H
#define QUEUE_H
#include "boolean.h"
#include "proses.h"
#define MAX_QUEUE 5

/* Program   : queue.h */
/* Deskripsi : ADT Queue untuk mendeskripsikan antrian proses */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 09-10-2025 */
/***********************************/

typedef struct {
    /*Kamus Lokal*/
    /*Algoritma*/
    Proses Tab[MAX_QUEUE];
    int HEAD;
    int TAIL;
} Queue;

#endif