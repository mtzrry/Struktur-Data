/* Program   : mmatriks.c */
/* Deskripsi : driver ADT matriks integer */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A.*/
/* Tanggal   : 18-09-2025 */
/***********************************/

#include <stdio.h>
#include "matriks.c"

int main() {
    /* Kamus */
    Matriks M1, M2, M3, K;
    int row, col;

    /* Algoritma */
    initMatriks(&M1);
    isiMatriksRandom(&M1, 4, 4);
    viewMatriks(M1);

    initMatriks(&M2);
    isiMatriksIdentitas(&M2, 4);
    viewMatriks(M2);

    addX(&M1, 999, 2, 2);
    viewMatriks(M1);
    delX(&M1, 999);
    viewMatriks(M1);

    M3 = addMatriks(M1, M2);
    viewMatriks(M3);
    M3 = subMatriks(M1, M2);
    viewMatriks(M3);

    M3 = kaliMatriks(M1, M2);
    viewMatriks(M3);

    M3 = kaliSkalarMatriks(M1, 2);
    viewMatriks(M3);

    M3 = getTransposeMatriks(M1);
    viewMatriks(M3);
    transposeMatriks(&M1);
    viewMatriks(M1);

    M3 = addPadding(M2, 1);
    viewMatriks(M3);

    M3 = maxPooling(M1, 2);
    viewMatriks(M3);

    M3 = avgPooling(M1, 2);
    viewMatriks(M3);

    initMatriks(&K);
    K.nbaris = 2;
    K.nkolom = 2;
    K.cell[1][1] = 1; K.cell[1][2] = 0;
    K.cell[2][1] = 0; K.cell[2][2] = -1;
    M3 = conv(M1, K);
    viewMatriks(M3);

    searchX(M1, M1.cell[1][1], &row, &col);
    printf("Elemen %d ditemukan di baris %d kolom %d\n", M1.cell[1][1], row, col);
    printf("Jumlah elemen %d = %d\n", M1.cell[1][1], countX(M1, M1.cell[1][1]));

    return 0;
}
