/* Program   : matriks.c */
/* Deskripsi : file BODY modul matriks integer */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 10-11-2025*/
/***********************************/

#include <stdio.h>
#include "matriks.h"
#include "boolean.h"
#include <time.h>
#include <stdlib.h>

/* KONSTRUKTOR */		
/* procedure initMatriks(output M: Matriks)
	{I.S.: - }
	{F.S.: Matriks M terdefinisi}
	{Proses mengisi elemen cell dengan -999, nbaris 0, nkolom 0} */
void initMatriks(Matriks *M){
    // Kamus Lokal
    int i, j;

    // Algoritma
    (*M).nbaris = 0;
    (*M).nkolom = 0;
    for(i = 1; i<=10; i++){
        for(j = 1; j<=10; j++){
            (*M).cell[i][j] = -999;
        }
    }
}

/* SELEKTOR */
/* function getNBaris(M: Matriks) -> integer
	{mengembalikan banyak baris matriks M yang terisi } */
int getNBaris(Matriks M){
    // Kamus Lokal
    // Algoritma
    return M.nbaris;
}

/* function getNKolom(M: Matriks) -> integer
	{mengembalikan banyak kolom matriks M yang terisi } */
int getNKolom(Matriks M){
    // Kamus Lokal
    // Algoritma
    return M.nkolom;
}

/* PREDIKAT */
/* function isEmptyMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M kosong } */
boolean isEmptyMatriks(Matriks M){
    // Kamus Lokal
    // Algoritma
    return getNKolom(M) == 0 && getNBaris(M) == 0;
}

/* function isFullMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M penuh } */
boolean isFullMatriks(Matriks M){
    // Kamus Lokal
    // Algoritma
    return getNKolom(M) == 10 && getNBaris(M) == 10;
}

/* MUTATOR */
/* procedure addX (input/output M:Matriks, input X:integer, row:integer, col:integer)
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: isi M.cell bertambah 1 elemen pada baris ke-row dan kolom ke-col jika belum penuh}
	{Proses: mengisi elemen M.cell dengan nilai X} */
void addX (Matriks *M, int X, int row, int col){
    // Kamus Lokal
    // Algoritma
    if (!isFullMatriks(*M)){
        (*M).cell[row][col] = X;
        if((*M).nbaris<row){
            (*M).nbaris = row;
        }
        if((*M).nkolom<col){
            (*M).nkolom = col;
        }
    }
}

/* procedure delX (input/output M:Matriks, input X:integer )
	{I.S.: M terdefinisi, X terdefinisi}
	{F.S.: elemen M.cell berkurang 1}
	{Proses: menghapus 1 elemen bernilai X dari M.cell*/
void delX (Matriks *M, int X){
    // Kamus Lokal
    int rowX, colX, newRow, newCol;
    int i,j;
    // Algoritma
    if (!isEmptyMatriks(*M)){
        searchX(*M,X,&rowX,&colX);
        if(rowX != -999 && colX != -999){
            addX(M,-999,rowX,colX);
        }
        if (getNBaris(*M) == rowX || getNKolom(*M) == colX){
            newCol = 0;
            newRow = 0;
            for(i = 1; i<=getNBaris(*M);i++){
                for(j = 1; j<=getNKolom(*M);j++){
                    if((*M).cell[i][j] != -999){
                        if(i>newRow){
                            newRow = i;
                        }
                        if(j>newCol){
                            newCol = j;
                        }
                    }
                }
            }
            (*M).nbaris = newRow;
            (*M).nkolom = newCol;
        }
    }
}

/* procedure isiMatriksRandom(input/output M: Matriks, input x: integer, input y: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan bilangan random sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
	{proses: mengisi matriks dengan bilangan integer random dengan jumlah baris x dan kolom y} */
void isiMatriksRandom(Matriks *M, int x, int y){
    // Kamus Lokal
    int i,j;
    // Algoritma
    if(x >= 1 && x<= 10 && y>=1 && y<=10){
        (*M).nkolom = y;
        (*M).nbaris = x;
        srand(time(NULL));
        for(int i = 1; i<= x; i++){
            for(int j = 1; j<=y; j++){
                (*M).cell[i][j] = rand() % 100;
            }
        }
    }
}

/* procedure isiMatriksIdentitas(input/output M: Matriks, input n: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan matriks identitas berukuran n x n, nbaris=nkolom=n}
	{proses: mengisi matriks dengan matriks identitas berukuran n x n} */
void isiMatriksIdentitas(Matriks *M, int n){
    // Kamus Lokal
    int i,j;

    // Algoritma
    for(i = 1; i<= n; i++){
        for(j = 1; j<= n; j++){
            if(i == j){
                addX(M,1,i,j);
            } else {
                addX(M,0,i,j);
            }
        }
    }
}

/* OPERASI BACA/TULIS */
/* procedure populateMatriks(input/output M: Matriks, input x: integer, input y: integer)
{I.S.: M terdefinisi}
{F.S.: M terisi dengan inputan dari keybord sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
{proses: mengisi matriks dengan meminta inputan dari keyboard dengan jumlah baris x dan kolom y} */
void populateMatriks(Matriks *M, int x, int y){
    // Kamus Lokal
    int i,j,temp;

    // Algoritma
    for (i = 1; i<=x; i++){
        for( j = 1; j<=y; j++){
            scanf(" %d", &temp);
            addX(M,temp,i,j);
        }
    }
}

/* procedure printMatriks(input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen M.cell ke layar} */
void printMatriks(Matriks M){
    // Kamus Lokal
    int i, j;

    // Algoritma
    for(i = 1; i<=10; i++){
        for(j = 1; j<=10; j++){
            printf("%d ",M.cell[i][j]);
        }
        printf("\n");
    }
    
}

/* procedure viewMatriks (input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen M.cell yang terisi ke layar} */
void viewMatriks (Matriks M){
    // Kamus Lokal
    int i, j;

    // Algoritma
    for(i = 1; i<=getNBaris(M); i++){
        for(j = 1; j<=getNKolom(M); j++){
            printf("%d ",M.cell[i][j]);
        }
        printf("\n");
    }
}

/* OPERASI ARITMATIKA */
/* function addMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil penjumlahan matriks M1 dengan M2} */
Matriks addMatriks(Matriks M1, Matriks M2){
    // Kamus Lokal
    Matriks Res;
    int temp, i, j;

    // Algoritma
    initMatriks(&Res);
    if(getNBaris(M1) == getNBaris(M2) && getNKolom(M1) == getNKolom(M2) ){
        for(i = 1; i<= getNBaris(M1); i++){
            for(j = 1; j<= getNKolom(M1); j++){
                temp = M1.cell[i][j] + M2.cell[i][j];
                addX(&Res,temp,i,j);
            }
        }
        return Res;
    }
    return Res;
}

/* function subMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil pengurangan antara matriks M1 dengan M2} */
Matriks subMatriks(Matriks M1, Matriks M2){
    // Kamus Lokal
    Matriks Res;
    int temp;
    int i,j;

    // Algoritma
    initMatriks(&Res);
    if(getNBaris(M1) == getNBaris(M2) && getNKolom(M1) == getNKolom(M2) ){
        for(i = 1; i<= getNBaris(M1); i++){
            for(j = 1; j<= getNKolom(M1); j++){
                temp = M1.cell[i][j] - M2.cell[i][j];
                addX(&Res,temp,i,j);
            }
        }
        return Res;
    }
    return Res;
}

/* function kaliMatriks(M1,M2: Matriks) -> Matriks
{mengembalikan hasil perkalian antara matriks M1 dengan M2} */
Matriks kaliMatriks(Matriks M1, Matriks M2){
    // Kamus Lokal
    Matriks res;

    // Algoritma
    initMatriks(&res);
    res.nbaris = getNBaris(M1); 
    res.nkolom = getNKolom(M2);

    for(int i = 1; i<=getNBaris(M1); i++){
        for(int j = 1; j<=getNKolom(M2); j++){
            res.cell[i][j] = 0;
            for(int k = 1; k<=getNKolom(M1);k++){
                res.cell[i][j] = res.cell[i][j] + M1.cell[i][k] * M2.cell[k][j];
            }
        }
    }
    return res;
}

/* function kaliSkalarMatriks(M: Matriks, x: integer) -> Matriks
{mengembalikan perkalian antara matriks M dengan nilai skalar x} */
Matriks kaliSkalarMatriks(Matriks M1, int x){
    // Kamus Lokal
    Matriks Res;
    int i,j;

    // Algoritma
    initMatriks(&Res);
    for(i = 1; i<= getNBaris(M1);i++){
        for(j = 1; j<= getNKolom(M1); j++){
            addX(&Res,M1.cell[i][j] * x,i,j);
        }
    }
    return Res;
}

/* OPERASI LAINNYA */
/* procedure transposeMatriks(input/output M: Matriks)
	{I.S.: M terdefinisi}
	{F.S.: Matriks M sudah ditukar susunan baris dan kolomnya (Transpose)}
	{proses: mengubah susunan cell matriks, M.cell[i,j] menjadi M.cell[j,i]} */
void transposeMatriks(Matriks *M){
    // Kamus Lokal
    int i,j,temp;
    Matriks res;

    // Algoritma
    initMatriks(&res);
    res.nbaris = (*M).nkolom;
    res.nkolom = (*M).nbaris;
    for(i = 1; i<=getNBaris(res); i++ ){
        for(j = 1; j<=getNKolom(res);j++){
            temp = (*M).cell[j][i];
            addX(&res,temp,i,j);
        }
    }
    *M = res;
}

/* function getTransposeMatriks(M: Matriks)
	{menghasilkan sebuah matriks yang merupakan hasil transpose dari matriks M} */
Matriks getTransposeMatriks(Matriks M){
    // Kamus Lokal
    int i,j,temp;
    Matriks res;

    // Algoritma
    initMatriks(&res);
    res.nbaris = M.nkolom;
    res.nkolom = M.nbaris;
    for(i = 1; i<=getNBaris(res); i++ ){
        for(j = 1; j<=getNKolom(res);j++){
            temp = M.cell[j][i];
            addX(&res,temp,i,j);
        }
    }
    return res;
}

/* function addPadding(M: Matriks, input n:integer)
	{menghasilkan matriks baru dari M yang ditambahkan padding 0 sesuai dengan ukuran padding n */
Matriks addPadding(Matriks M, int n){
    // Kamus Lokal
    int i,j,x,y;
    int newRow, newCol;
    Matriks res;

    // Algoritma
    initMatriks(&res);
    newRow = getNBaris(M)+ n*2;
    newCol = getNKolom(M)+ n*2;

    if (newRow <= 10 && newCol <=10){
        for(i = 1; i<=newRow; i++){
            for(j = 1; j<=newCol; j++){
                addX(&res,0,i,j);
            }
        }
    } else {
            for(i = 1; i<=10; i++){
                for(j = 1; j<=10; j++){
                    res.cell[i][j] = 0;
                }
                res.nbaris++;
                res.nkolom++;
            }
      }
    for(x = 1; x<=getNBaris(M); x++){
        for(y = 1; y<=getNKolom(M); y++){
            if(x+n<=getNBaris(res) && y+n<=getNKolom(res)){
                res.cell[x+n][y+n] = M.cell[x][y];
            }
        }
    }
    return res;
}

/* function maxPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil max pooling matriks M dengan pool size = size  */
Matriks maxPooling(Matriks M, int size){
    // Kamus Lokal
    Matriks res;
    int maxVal, currentVal;
    int i,j,k,l;

    // Algoritma
    initMatriks(&res);
    if (M.nbaris % size == 0){res.nbaris = M.nbaris/size;}else{res.nbaris = (M.nbaris/size) + 1;}
    if (M.nkolom % size == 0){res.nkolom = M.nkolom/size;}else{res.nkolom = (M.nkolom/size) + 1;}
    for(i = 1; i <= getNBaris(res); i++){
        for(j = 1; j <= getNKolom(res); j++){
            
            maxVal = -999;
            for(k = (i-1)*size + 1; k <= i*size && k <= getNBaris(M); k++){
                for(l = (j-1)*size + 1; l <= j*size && l <= getNKolom(M); l++){
                    currentVal = M.cell[k][l];
                    if(currentVal > maxVal){
                        maxVal = currentVal;
                    }
                }
            }
            addX(&res,maxVal, i, j);
        }
    }
    return res;
}

/* function avgPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil average pooling matriks M dengan pool size = size  */
Matriks avgPooling(Matriks M, int size){
    // Kamus Lokal
    Matriks res;
    int sum, count;
    int avg;
    int i,j,k,l;

    // Algoritma
    initMatriks(&res);
    if (M.nbaris % size == 0){res.nbaris = M.nbaris/size;}else{res.nbaris = (M.nbaris/size) + 1;}
    if (M.nkolom % size == 0){res.nkolom = M.nkolom/size;}else{res.nkolom = (M.nkolom/size) + 1;}

    for(i = 1; i <= getNBaris(res); i++){
        for(j = 1; j <= getNKolom(res); j++){
            sum = 0;
            avg = 0;
            count = 0;
            for(k = (i-1)*size + 1; k <= i*size && k <= getNBaris(M); k++){
                for(l = (j-1)*size + 1; l <= j*size && l <= getNKolom(M); l++){
                    sum = sum + M.cell[k][l];
                    count ++;
                }
            }
            avg = sum / count;
            addX(&res,avg, i, j);
        }
    }
    return res;
}

/* function conv(M: Matriks, K:Matriks)
	{menghasilkan matriks hasil konvolusi matriks M dengan kernel K  */
Matriks conv(Matriks M, Matriks K){
    // Kamus Lokal
    Matriks res;
    int sum,mul;
    int i,j,k,l;
    int r,c;

    // Algoritma
    initMatriks(&res);
    res.nbaris = (getNBaris(M) - getNBaris(K)) + 1;
    res.nkolom = (getNKolom(M) - getNBaris(K)) + 1;
    for(i = 1; i <= getNBaris(res); i++){
        for(j = 1; j <= getNKolom(res); j++){
            sum = 0;
            mul = 0;
            r = 1;
            for(k = i; k <= i+getNBaris(K)-1 && k <= getNBaris(M); k++){
                c = 1;
                for(l = j; l <= j+getNKolom(K)-1 && l <= getNKolom(M); l++){
                    mul = M.cell[k][l] * K.cell[r][c];
                    sum = sum + mul;
                    c++;
                }
                r++;
            }
            addX(&res, sum, i, j);
        }
    }
    return res;
}

/* OPERASI PENCARIAN*/
/* procedure searchX( input M:Matriks, input X: integer, output row: integer, output col: integer )
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: row berisi indeks baris dan col berisi indeks kolom ketemu X di M.cell, atau -999 jika tidak ketemu}
	{Proses: mencari elemen bernilai X dalam M.cell} */
void searchX(Matriks M, int X, int *row, int *col){
    // Kamus Lokal
    boolean found;
    int i,j;

    // Algoritma
    found = false;

    i = 1;
    while (!found && i<=10)
    {
        j = 1;
        while(!found && j<=10){
        if(M.cell[i][j] == X){
            found = true;
            *row = i;
            *col = j;
        }
        j++;
       }
       i++;
    }
}

/* function countX (M:Matriks, X: integer) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam M.cell} */
int countX (Matriks M, int X){
    // Kamus Lokal
    int count;
    int i,j;

    // Algoritma
    count = 0;
    for(i = 1; i<= getNBaris(M); i++){
        for(j =1; j<= getNKolom(M); j++){
            if (M.cell[i][j] == X){
                count++;
            }
        }
    }
    return count;
}
