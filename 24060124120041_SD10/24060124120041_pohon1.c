/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal : 27-11-2025*/

#include "24060124120041_pohon1.h"

bintree AlokasiTree(infotype E) {
    //kamus lokal
    bintree P;
    //algoritma
    P = (bintree)malloc(sizeof(node));
    if (P != NIL) {
        info(P) = E;
        left(P) = NIL;
        right(P) = NIL;
    }
    return P;
}

/********** PEMBUATAN bintree KO      SONG ***********/
/* function Tree(Akar:infotype, Left:BinTree, Right:BinTree)-> BinTree
{ Menghasilkan sebuah pohon biner dari Akar, Left, dan Right, jika alokasi berhasil, atau pohon kosong (Nil) jika alokasi gagal }*/
/*representasi logik fungsi*/
bintree Tree (infotype akar, bintree left, bintree right) {
    //kamus lokal
    bintree P;
    //algoritma
    P = AlokasiTree(akar);
    if (P != NIL) {
        left(P) = left;
        right(P) = right;
    }
    return P;
}

/*PENELUSURAN*/
/* procedure PrintPrefix(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier lengkap} */
/*contoh: A(B(( ),D(( ),( ))),C(( ),( )))*/
void PrintPrefix(bintree P) {
    //kamus lokal
    
    //algoritma 
    if (P == NIL) {
        printf("()");
    } else {
        printf("%c(",info(P));
        PrintPrefix(left(P));
        printf(",");
        PrintPrefix(right(P));
        printf(")");
    }
}
 
/* procedure DealokasiTree (input/output P:bintree) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian bintree P} */
void DealokasiTree (bintree *P) {
    //Kamus Lokal
    //Algoritma
    free(*P);
}

/****** SELEKTOR *****/
/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P) {
    //kamus lokal
    //algoritma
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P) {
    //kamus lokal
    //algoritma
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P) {
    //kamus lokal
    //algoritma
    return (P == NIL);
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P) {
    //kamus lokal
    //algoritma
    return (P != NIL) && (left(P) == NIL) && (right(P) == NIL);
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P) {
    //kamus lokal
    //algoritma
    return (P != NIL) && (left(P) != NIL) && (right(P) != NIL);
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P) {
    //kamus lokal
    //algoritma
    return (P != NIL) && (left(P) != NIL) && (right(P) == NIL);
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P) {
    //kamus lokal
    //algoritma
    return (P != NIL) && (left(P) == NIL) && (right(P) != NIL);
}

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
int NbElm(bintree P) {
    //kamus lokal
    int nLeft, nRight;
    //algoritma
    if (P == NIL) {
        return 0;
    } else {
        return 1 + NbElm(left(P)) + NbElm(right(P));
    }
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P) {
    //kamus lokal
    int nLeft, nRight;
    //algoritma
    if (P == NIL) {
        return 0;
    } else if (IsDaun(P)) {
        return 1;
    } else {
        return NbDaun(left(P)) + NbDaun(right(P));
    }
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b) {
    //kamus lokal
    //algoritma
    if (a >= b) {
        return a;
    } else {
        return b;
    }
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P) {
    //Kamus lokal
    //Algoritma
    if (P == NIL) {
        return -1;
    } else {
        return 1 + max2(Tinggi(left(P)), Tinggi(right(P)));
    }
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X) {
    //kamus lokal
    boolean foundLeft, foundRight;
    //algoritma
    if (P == NIL) {
        return false;
    } else if (info(P) == X) {
        return true;
    } else {
        foundLeft = SearchX(left(P), X);
        if (foundLeft) {
            return true;
        } else {
            foundRight = SearchX(right(P), X);
            return foundRight;
        }
    }
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(bintree *P, infotype X, infotype Y) {
    //kamus lokal
    //algoritma
    if (*P != NIL) {
        if (info(*P) == X) {
            info(*P) = Y;
        }
        UpdateX(&(left(*P)), X, Y);
        UpdateX(&(right(*P)), X, Y);
    }
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(P:BinTree, X:infotype) -> integer 
{ Mengirimkan banyaknya node dari P yang bernilai X }*/
int CountX(bintree P, infotype X) {
    //kamus lokal
    int countLeft, countRight, total;
    //algoritma
    if (P == NIL) {
        return 0;
    } else {
        if (info(P) == X) {
            total = 1 + CountX(left(P), X) + CountX(right(P), X);
        } else {
            total = CountX(left(P), X) + CountX(right(P), X);
        }
        return total;
    }
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P) {
    //kamus lokal
    //algoritma
    if (P == NIL) {
        return true;
    } else if (right(P) != NIL) {
        return false;
    } else {
        return IsSkewLeft(left(P));
    }
}

/*function IsSkewRight (P : BinTree) -> boolean
{ Mengirim true jika P adalah pohon condong kanan }*/
boolean IsSkewRight (bintree P) {
    //kamus lokal
    //algoritma
    if (P == NIL) {
        return true;
    } else if (left(P) != NIL) {
        return false;
    } else {
        return IsSkewRight(right(P));
    }
}

/* procedure PrintPrefixRingkas(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier ringkas} */
/*contoh: A(B(( ),D),C)*/
void PrintPrefixRingkas(bintree P) {
    //kamus lokal
    
    //algoritma 
    if (P == NIL) {
        printf("()");
    } else {
        printf("%c",info(P));
        if (P->left != NIL || P->right != NIL) {
            printf("(");
            PrintPrefixRingkas(left(P));
            if (right(P) != NIL) {
                printf(",");
                PrintPrefixRingkas(right(P));
            }
            printf(")");
        }
    }
}

/*function LevelX(P:BinTree, X:infotype)-> integer
{ Mengirimkan level dari node X yang merupakan salah satu simpul dari pohon biner P. Akar(P) level-nya adalah 1. Pohon P tidak kosong. }*/
int LevelX(bintree P, infotype X) {
    //kamus lokal
    int levelLeft, levelRight;
    //algoritma
    if (P == NIL) {
        return 0;
    } else if (info(P) == X) {
        return 1;
    } else {
        levelLeft = LevelX(left(P), X);
        if (levelLeft != 0) {
            return 1 + levelLeft;
        } else {
            levelRight = LevelX(right(P), X);
            if (levelRight != 0) {
                return 1 + levelRight;
            } else {
                return 0;
            }
        }
    }
}

/*function CountLevel(P:BinTree, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevel(bintree P, int T) {
    //kamus lokal
    int countLeft, countRight;
    //algoritma
    if (P == NIL) {
        return 0;
    } else if (T == 1) {
        return 1;
    } else {
        countLeft = CountLevel(left(P), T - 1);
        countRight = CountLevel(right(P), T - 1);
        return countLeft + countRight;
    }
}

/*procedure PrintLevel( input P:bintree, input N: integer )
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel(bintree P, int N) {
    //kamus lokal
    //algoritma 
    if (P != NIL) {
        if (N == 1) {
            printf("%c ", info(P));
        } else {
            PrintLevel(left(P), N - 1);
            PrintLevel(right(P), N - 1);
        }
    }
}

/*function GetDaunTerkiri(bintree P)-> infotype 
{mengembalikan nilai info daun terkiri, bila tidak ada, hasilnya '#' }*/
infotype GetDaunTerkiri(bintree P) {
    //kamus lokal
    //algoritma
    if (P == NIL) {
        return '#';
    } else if (IsDaun(P)) {
        return info(P);
    } else {
        return GetDaunTerkiri(left(P));
    }
}

/*function FrekuensiX(P:bintree, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran bintree P }*/
float FrekuensiX(bintree P, infotype X) {
    //kamus lokal
    int countX, total;
    float frequency;
    //algoritma
    total = NbElm(P);
    if (total == 0) {
        return 0.0;
    } else {
        countX = CountX(P, X);
        frequency = (float)countX / (float)total;
        return frequency;
    }
}

/*function CountVocal(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam bintree P}*/
int CountVocal(bintree P) {
    //kamus lokal
    int countLeft, countRight, total;
    //algoritma
    if (P == NIL) {
        return 0;
    } else {
        countLeft = CountVocal(left(P));
        countRight = CountVocal(right(P));
        if (info(P) == 'A' || info(P) == 'I' || info(P) == 'U' || info(P) == 'E' || info(P) == 'O' ||
            info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o') {
            total = 1 + countLeft + countRight;
        } else {
            total = countLeft + countRight;
        }
        return total;
    }
}

/*procedure PrintVocal( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf vokal dalam bintree P}*/
void PrintVocal(bintree P) {
    //kamus lokal
    //algoritma
    if (P != NIL) {
        if (info(P) == 'A' || info(P) == 'I' || info(P) == 'U' || info(P) == 'E' || info(P) == 'O' ||
            info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o') {
            printf("%c ", info(P));
        }
        PrintVocal(left(P));
        PrintVocal(right(P));
    }
}

/*function CountConsonant(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf konsonan dalam bintree L}*/
int CountConsonant(bintree P) {
    //kamus lokal
    int countLeft, countRight, total;
    //algoritma
    if (P == NIL) {
        return 0;
    } else {
        countLeft = CountConsonant(left(P));
        countRight = CountConsonant(right(P));
        if (!((info(P) == 'A' || info(P) == 'I' || info(P) == 'U' || info(P) == 'E' || info(P) == 'O' ||
               info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o'))) {
            total = 1 + countLeft + countRight;
        } else {
            total = countLeft + countRight;
        }
        return total;
    }
}

/*procedure PrintConsonant( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf konsonan dalam bintree P}*/
void PrintConsonant(bintree P) {
    //kamus lokal
    //algoritma
    if (P != NIL) {
        if (!((info(P) == 'A' || info(P) == 'I' || info(P) == 'U' || info(P) == 'E' || info(P) == 'O' ||
               info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o'))) {
            printf("%c ", info(P));
        }
        PrintConsonant(left(P));
        PrintConsonant(right(P));
    }
}

/*function Modus(P:bintree) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam bintree L}*/
char Modus(bintree P) {
    //kamus lokal
    char modus;
    int maxCount = 0;
    int currentCount;
    bintree Q;
    //algoritma
    modus = '#'; //Asumsi tidak ada modus
    Q = P;
    while (Q != NIL) {
        currentCount = CountX(P, info(Q));
        if (currentCount >= maxCount) {
            maxCount = currentCount;
            modus = info(Q);
        }
        break;
    }
    return modus;
}