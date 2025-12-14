#include "boolean.h"
#include <math.h>
#ifndef PROSES_H
#define PROSES_H

/* Program   : proses.h */
/* Deskripsi : ADT Proses untuk mendeskripsikan proses yang akan dijadwalkan */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 09-10-2025 */
/***********************************/



// Definisi tipe data Proses
typedef struct {
    /*Kamus Lokal*/
    /*Algoritma*/
    char IDProses;
    int BurstTime;
} Proses;

// Konstruktor
void MakeProses(Proses *P, char ID, int BT);

// Selektor
char GetIDProses(Proses P);
int GetBurstTime(Proses P);

// Mutator (jika diperlukan untuk mengubah BurstTime, misalnya di Round Robin)
void SetBurstTime(Proses *P, int newBT);

#endif