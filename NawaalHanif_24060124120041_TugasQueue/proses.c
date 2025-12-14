#include <stdio.h>
#include <stdlib.h>
#include "boolean.h"
#include "proses.h"
#include "queue.h"

/* Program   : proses.c */
/* Deskripsi : Implementasi ADT Proses untuk mendeskripsikan proses yang akan dijadwalkan */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 11-10-2025 */
/***********************************/

void MakeProses(Proses *P, char ID, int BT) {
    /*Kamus Lokal*/
    /*Algoritma*/
    P->IDProses = ID;
    P->BurstTime = BT;
}

// KESALAHAN DI SINI: Menerima Proses P (bukan pointer), jadi pakai '.'
char GetIDProses(Proses P) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return P.IDProses;
}

// KESALAHAN DI SINI: Menerima Proses P (bukan pointer), jadi pakai '.'
int GetBurstTime(Proses P) {
    /*Kamus Lokal*/
    /*Algoritma*/
    return P.BurstTime;
}

void SetBurstTime(Proses *P, int newBT) {
    /*Kamus Lokal*/
    /*Algoritma*/
    P->BurstTime = newBT;
}