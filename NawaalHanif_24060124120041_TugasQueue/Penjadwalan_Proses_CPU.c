#include <stdio.h>
#include "proses.h"
#include "proses.c"
#include "queue.h"
#include "queue.c"

/* Program PenjadwalanProsesCPU
{program untuk mensimulasikan penjadwalan proses pada CPU menggunakan algoritma penjadwalan b. Round Robin} */
int main() {
    /* Kamus Lokal*/
    Queue Q;
    Proses P1, P2, P3, P4, P5;
    Proses currentProses;
    int currentTime = 0;

    printf("Inisialisasi Proses berdasarkan NIM ...20041\n");
    MakeProses(&P1, 'A', 2);
    MakeProses(&P2, 'B', 5);
    MakeProses(&P3, 'C', 8);
    MakeProses(&P4, 'D', 4);
    MakeProses(&P5, 'E', 1);

    CreateQueue(&Q);

    Enqueue(&Q, P1);
    Enqueue(&Q, P2);
    Enqueue(&Q, P3);
    Enqueue(&Q, P4);
    Enqueue(&Q, P5);

    printf("Antrian Proses Awal:\n");
    PrintQueue(Q);

    int quantum = 3;
    printf("Memulai Simulasi Algoritma Round Robin (Quantum = %d)\n\n", quantum);

    while (!IsEmptyQueue(Q)) {
        Dequeue(&Q, &currentProses);
        
        int startTime = currentTime;
        int executionTime;

        if (GetBurstTime(currentProses) <= quantum) {
            executionTime = GetBurstTime(currentProses);
            currentTime += executionTime;
            SetBurstTime(&currentProses, 0); 
            
            printf("Proses %c dieksekusi dari waktu %d hingga %d (Selesai)\n", 
                   GetIDProses(currentProses), startTime, currentTime);
        } else {
            executionTime = quantum;
            currentTime += executionTime;
            
            int remainingBT = GetBurstTime(currentProses) - quantum;
            SetBurstTime(&currentProses, remainingBT);
            
            printf("Proses %c dieksekusi dari waktu %d hingga %d (Sisa BT: %d)\n", 
                   GetIDProses(currentProses), startTime, currentTime, remainingBT);

            Enqueue(&Q, currentProses);
        }
    }
    printf("\nSemua proses telah selesai dieksekusi.\n");
    
    return 0;
}