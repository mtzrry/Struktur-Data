/* Program   : matriks.c */
/* Deskripsi : file BODY modul matriks integer */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A.*/
/* Tanggal   : 18-09-2025*/
/***********************************/

#include <stdio.h>
#include <stdlib.h>
#include "boolean.h"
#include "matriks.h"

/* include matriks.h & boolean.h */
/* KONSTRUKTOR */		
/* procedure initMatriks(output M: Matriks)
	{I.S.: - }
	{F.S.: Matriks M terdefinisi}
	{Proses mengisi elemen cell dengan -999, nbaris 0, nkolom 0} */
void initMatriks(Matriks *M) {
    (*M).nbaris = 0 ;
    (*M).nkolom = 0 ;
    for (int i = 1 ; i <= 10; i++){
        for (int j = 1 ; j <= 10; j++) {
            (*M).cell[i][j] = -999 ;
        }
    }
}

/* SELEKTOR */
/* function getNBaris(M: Matriks) -> integer
	{mengembalikan banyak baris matriks M yang terisi } */
int getNBaris(Matriks M) {
    return M.nbaris ;
}

/* function getNKolom(M: Matriks) -> integer
	{mengembalikan banyak kolom matriks M yang terisi } */
int getNKolom(Matriks M) {
    return M.nkolom ;
}

/* PREDIKAT */
/* function isEmptyMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M kosong } */
boolean isEmptyMatriks(Matriks M) {
    return (M.nbaris == 0 && M.nkolom == 0) ;
}

/* function isFullMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M penuh } */
boolean isFullMatriks(Matriks M) {
    return (M.nbaris == 10 && M.nkolom == 10) ;
}

/* MUTATOR */
/* procedure addX (input/output M:Matriks, input X:integer, row:integer, col:integer)
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: isi M.cell bertambah 1 elemen pada baris ke-row dan kolom ke-col jika belum penuh}
	{Proses: mengisi elemen M.cell dengan nilai X} */
void addX (Matriks *M, int X, int row, int col) {
	if ((*M).nbaris < 10 && (*M).nkolom < 10 && row >= 1 && row <= 10 && col >= 1 && col <= 10) {
		(*M).cell[row][col] = X ;
		if (row > (*M).nbaris) {
			(*M).nbaris = row ;
		}
		if (col > (*M).nkolom) {
			(*M).nkolom = col ;
		}
	}
}

/* procedure delX (input/output M:Matriks, input X:integer )
	{I.S.: M terdefinisi, X terdefinisi}
	{F.S.: elemen M.cell berkurang 1}
	{Proses: menghapus 1 elemen bernilai X dari M.cell*/
void delX (Matriks *M, int X) {
	if (!isEmptyMatriks(*M)) {
		boolean found = false ;
		for (int i = 1 ; i <= (*M).nbaris && !found; i++) {
			for (int j = 1 ; j <= (*M).nkolom && !found; j++) {
				if ((*M).cell[i][j] == X) {
					(*M).cell[i][j] = -999 ;
					found = true ;
				}
			}
		}
	}
}

/* procedure isiMatriksRandom(input/output M: Matriks, input x: integer, input y: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan bilangan random sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
	{proses: mengisi matriks dengan bilangan integer random dengan jumlah baris x dan kolom y} */
void isiMatriksRandom(Matriks *M, int x, int y) {
	if (!isFullMatriks(*M) && x >= 1 && x <= 10 && y >= 1 && y <= 10) {
		(*M).nbaris = x ;
		(*M).nkolom = y ;
		for (int i = 1 ; i <= x; i++){
			for (int j = 1 ; j <= y; j++) {
				(*M).cell[i][j] = rand() % 100;
			}
		}
	}
}

/* procedure isiMatriksIdentitas(input/output M: Matriks, input n: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan matriks identitas berukuran n x n, nbaris=nkolom=n}
	{proses: mengisi matriks dengan matriks identitas berukuran n x n} */
void isiMatriksIdentitas(Matriks *M, int n) {
	for (int i = 1 ; i <= n; i++){
		for (int j = 1 ; j <= n; j++){
			if (i == j) {
				(*M).cell[i][j] = 1;
			} else {
				(*M).cell[i][j] = 0;
			}
		}
	}
}


/* OPERASI BACA/TULIS */
/* procedure populateMatriks(input/output M: Matriks, input x: integer, input y: integer)
{I.S.: M terdefinisi}
{F.S.: M terisi dengan inputan dari keybord sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
{proses: mengisi matriks dengan meminta inputan dari keyboard dengan jumlah baris x dan kolom y} */
void populateMatriks(Matriks *M, int x, int y) {
	if (!isFullMatriks(*M) && x >= 1 && x <= 10 && y >= 1 && y <= 10) {
		(*M).nbaris = x ;
		(*M).nkolom = y ;
		for (int i = 1 ; i <= x; i++){
			for (int j = 1 ; j <= y; j++){
				printf("Masukkan elemen baris %d kolom %d: ", i, j);
				scanf("%d", &(*M).cell[i][j]);
			}     
		}
	}
}

/* procedure printMatriks(input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen M.cell ke layar} */
void printMatriks(Matriks M) {
    for (int i = 1 ; i <= 10; i++){
        for (int j = 1 ; j <= 10; j++) {
            printf("%d ", M.cell[i][j]) ;
        }
        printf("\n") ;
    }
}

/* procedure viewMatriks (input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen M.cell yang terisi ke layar} */
void viewMatriks (Matriks M) {
	for (int i = 1 ; i <= M.nbaris; i++){
        for (int j = 1 ; j <= M.nkolom; j++) {
            printf("%d ", M.cell[i][j]) ;
        }
        printf("\n") ;
    }
}

/* OPERASI ARITMATIKA */
/* function addMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil penjumlahan matriks M1 dengan M2} */
Matriks addMatriks(Matriks M1, Matriks M2) {
	Matriks M3 ;
	initMatriks(&M3) ;
	if (M1.nbaris == M2.nbaris && M1.nkolom == M2.nkolom) {
		M3.nbaris = M1.nbaris ;
		M3.nkolom = M1.nkolom ;
		for (int i = 1 ; i <= M1.nbaris; i++){
			for (int j = 1 ; j <= M1.nkolom; j++){
				M3.cell[i][j] = M1.cell[i][j] + M2.cell[i][j] ;
			}
		}
	}
	return M3 ;
}

/* function subMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil pengurangan antara matriks M1 dengan M2} */
Matriks subMatriks(Matriks M1, Matriks M2) {
	Matriks M3 ;
	initMatriks(&M3) ;
	if (M1.nbaris == M2.nbaris && M1.nkolom == M2.nkolom) {
		M3.nbaris = M1.nbaris ;
		M3.nkolom = M1.nkolom ;
		for (int i = 1 ; i <= M1.nbaris; i++){
			for (int j = 1 ; j <= M1.nkolom; j++){
				M3.cell[i][j] = M1.cell[i][j] - M2.cell[i][j] ;
			}
		}
	}
	return M3 ;
}

/* function kaliMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil perkalian antara matriks M1 dengan M2} */
Matriks kaliMatriks(Matriks M1, Matriks M2) {
	Matriks M3 ;
	initMatriks(&M3) ;
	if (M1.nkolom == M2.nbaris) {
		M3.nbaris = M1.nbaris ;
		M3.nkolom = M2.nkolom ;
		for (int i = 1 ; i <= M1.nbaris; i++){
			for (int j = 1 ; j <= M2.nkolom; j++){
				M3.cell[i][j] = 0 ;
				for (int k = 1 ; k <= M1.nkolom; k++){
					M3.cell[i][j] += M1.cell[i][k] * M2.cell[k][j] ;
				}
			}
		}
	}
	return M3 ;
}

/* function kaliSkalarMatriks(M: Matriks, x: integer) -> Matriks
{mengembalikan perkalian antara matriks M dengan nilai skalar x} */
Matriks kaliSkalarMatriks(Matriks M1, int x) {
	for (int i = 1 ; i <= M1.nbaris; i++){
		for (int j = 1 ; j <= M1.nkolom; j++){
			M1.cell[i][j] = M1.cell[i][j] * x ;
		}
	}
	return M1 ;
}

/* OPERASI LAINNYA */
/* procedure transposeMatriks(input/output M: Matriks)
	{I.S.: M terdefinisi}
	{F.S.: Matriks M sudah ditukar susunan baris dan kolomnya (Transpose)}
	{proses: mengubah susunan cell matriks, M.cell[i,j] menjadi M.cell[j,i]} */
void transposeMatriks(Matriks *M) {
	Matriks M2 ;
	initMatriks(&M2) ;
	M2.nbaris = (*M).nkolom ;
	M2.nkolom = (*M).nbaris ;
	for (int i = 1 ; i <= (*M).nbaris; i++){
		for (int j = 1 ; j <= (*M).nkolom; j++){
		M2.cell[j][i] = (*M).cell[i][j] ;
		}
	}
	*M = M2 ;
}

/* function getTransposeMatriks(M: Matriks)
	{menghasilkan sebuah matriks yang merupakan hasil transpose dari matriks M} */
Matriks getTransposeMatriks(Matriks M) {
	Matriks M2 ;
	initMatriks(&M2) ;
	M2.nbaris = M.nkolom ;
	M2.nkolom = M.nbaris ;
	for (int i = 1 ; i <= M.nbaris; i++){
		for (int j = 1 ; j <= M.nkolom; j++){
		M2.cell[j][i] = M.cell[i][j] ;
		}
	}
	return M2 ;
}

/* function addPadding(M: Matriks, input n:integer)
	{menghasilkan matriks baru dari M yang ditambahkan padding 0 sesuai dengan ukuran padding n */
Matriks addPadding(Matriks M, int n) {
	Matriks M2 ;
	initMatriks(&M2) ;
	M2.nbaris = M.nbaris + 2*n ;
	M2.nkolom = M.nkolom + 2*n ;
	for (int i = 1 ; i <= M2.nbaris; i++){
		for (int j = 1 ; j <= M2.nkolom; j++){
			if (i > n && i <= M.nbaris+n && j > n && j <= M.nkolom+n) {
				M2.cell[i][j] = M.cell[i-n][j-n] ;
			} else {
				M2.cell[i][j] = 0 ;
			}
		}
	}
	return M2 ;
}

/* function maxPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil max pooling matriks M dengan pool size = size  */
Matriks maxPooling(Matriks M, int size) {
	Matriks M2 ;
	initMatriks(&M2) ;
	M2.nbaris = M.nbaris / size ;
	M2.nkolom = M.nkolom / size ;
	for (int i = 1 ; i <= M2.nbaris; i++){
		for (int j = 1 ; j <= M2.nkolom; j++){
			int max = M.cell[(i-1)*size+1][(j-1)*size+1] ;
			for (int k = 0 ; k < size; k++){
				for (int l = 0 ; l < size; l++){
					if (M.cell[(i-1)*size+1+k][(j-1)*size+1+l] > max) {
						max = M.cell[(i-1)*size+1+k][(j-1)*size+1+l] ;
					}
				}
			}
			M2.cell[i][j] = max ;
		}
	}
	return M2 ;
}

/* function avgPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil average pooling matriks M dengan pool size = size  */
Matriks avgPooling(Matriks M, int size) {
	Matriks M2 ;
	initMatriks(&M2) ;
	M2.nbaris = M.nbaris / size ;
	M2.nkolom = M.nkolom / size ;
	for (int i = 1 ; i <= M2.nbaris; i++){
		for (int j = 1 ; j <= M2.nkolom; j++){
			int sum = 0 ;
			for (int k = 0 ; k < size; k++){
				for (int l = 0 ; l < size; l++){
					sum += M.cell[(i-1)*size+1+k][(j-1)*size+1+l] ;
				}
			}
			M2.cell[i][j] = sum / (size*size) ;
		}
	}
	return M2 ;
}

/* function conv(M: Matriks, K:Matriks)
	{menghasilkan matriks hasil konvolusi matriks M dengan kernel K  */
Matriks conv(Matriks M, Matriks K) {
    Matriks M2;
    initMatriks(&M2);

    int Rows = M.nbaris - K.nbaris + 1;
    int Cols = M.nkolom - K.nkolom + 1;

    M2.nbaris = Rows;
    M2.nkolom = Cols;

    for (int i = 1; i <= Rows; i++) {
        for (int j = 1; j <= Cols; j++) {
            int sum = 0;
            for (int ki = 1; ki <= K.nbaris; ki++) {
                for (int kj = 1; kj <= K.nkolom; kj++) {
                    sum += M.cell[i + ki - 1][j + kj - 1] * K.cell[ki][kj];
                }
            }
            M2.cell[i][j] = sum;
        }
    }
    return M2;
}


/* OPERASI PENCARIAN*/
/* procedure searchX( input M:Matriks, input X: integer, output row: integer, output col: integer )
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: row berisi indeks baris dan col berisi indeks kolom ketemu X di M.cell, atau -999 jika tidak ketemu}
	{Proses: mencari elemen bernilai X dalam M.cell} */
void searchX(Matriks M, int X, int *row, int *col) {
	*row = -999 ;
	*col = -999 ;
	if (!isEmptyMatriks(M)) {
		boolean found = false ;
		for (int i = 1 ; i <= M.nbaris && !found; i++) {
			for (int j = 1 ; j <= M.nkolom && !found; j++) {
				if (M.cell[i][j] == X) {
					*row = i ;
					*col = j ;
					found = true ;
				}
			}
		}
	}
}

/* function countX (M:Matriks, X: integer) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam M.cell} */
int countX (Matriks M, int X) {
	int count = 0 ;
	if (!isEmptyMatriks(M)) {
		for (int i = 1 ; i <= M.nbaris; i++) {
			for (int j = 1 ; j <= M.nkolom; j++) {
				if (M.cell[i][j] == X) {
					count++ ;
				}
			}
		}
	}
	return count ;
}