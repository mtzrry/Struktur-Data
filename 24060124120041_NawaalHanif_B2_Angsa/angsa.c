/* Program   : angsa.c */
/* Deskripsi : Jawaban persoalan angsa*/
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 10-11-2025*/
/* Run with  : gcc -o angsa angsa.c matriks.c && ./angsa*/
/***********************************/

#include <stdio.h>
#include "matriks.h"
#include <math.h> 

void Update_Position(Matriks *M)
{
    // Kamus Lokal
    Matriks new_matrix;
    int new_k, new_l;


    // Algotitma
    for (int i = 1; i <= getNBaris(*M); i++) {
        for (int j = 1; j <= getNKolom(*M); j++) {
            new_matrix.cell[i][j] = 0;
        }
    }
    new_matrix.nbaris = getNBaris(*M);
    new_matrix.nkolom = getNKolom(*M);
    
    for (int k = 1; k <= getNBaris(*M); k++) {
        for (int l = 1; l <= getNKolom(*M); l++) {
            if ((*M).cell[k][l] > 0) {
                new_k = k;
                new_l = l;

                if (k % 2 == 0 && l % 2 == 1) {
                    new_l += 3;
                } else if (k % 2 == 1 && l % 2 == 0) {
                    new_l -= 1;
                    new_k -= 2;
                } else if (k % 2 == 0 && l % 2 == 0) {
                    new_l += 2;
                    new_k -= 1;
                } else {
                    new_l -= 3;
                    new_k += 3;
                }
                
                //Menembus batas matriks
                while (new_k < 1){new_k += getNBaris(*M);}
                while (new_k > getNBaris(*M)){new_k -= getNBaris(*M);}
                while (new_l < 1){new_l += getNKolom(*M);}
                while (new_l > getNKolom(*M)){new_l -= getNKolom(*M);}

                new_matrix.cell[new_k][new_l] += (*M).cell[k][l];
            }
        }
    }
    *M = new_matrix;
}


int main()
{
    // Kamus lokal
    Matriks Langit;
    int N, M, X;
    int kiev, oliv;
    boolean kievTurns;
    int kenaAngsa;
    int targetX, targetY;
    int tempScore;

    // Algoritma
    scanf("%d %d %d", &N, &M, &X);
    initMatriks(&Langit);
    populateMatriks(&Langit, N, M);

    kiev = 0;
    oliv = 0;

    for (int tembakan = 1; tembakan <= X; tembakan++)
    {
        scanf(" %d %d", &targetX, &targetY);

        kievTurns = tembakan % 2 == 1;
        kenaAngsa = Langit.cell[targetX][targetY];
        Langit.cell[targetX][targetY] = 0;

        tempScore = 0;
        if (kenaAngsa == 1) {
            tempScore = 1;
        } else if (kenaAngsa > 1) {
            tempScore = kenaAngsa + (int)floor(sqrt(kenaAngsa));
        }

        if (kievTurns) {
            kiev += tempScore;
        } else {
            oliv += tempScore;
        }
        Update_Position(&Langit);
    }
    printf("%d\n", kiev);
    printf("%d\n", oliv);
    return 0;
}