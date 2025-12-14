/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal : 27-11-2025*/

#include "24060124120041_pohon2.h"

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

/*PENELUSURAN*/
/* procedure PrintTreeInden (input P : BinTree, input H : integer)
{ I.S. P terdefinisi, h adalah jarak indentasi subpohon }
{ F.S. Semua simpul P ditulis dengan indentasi berjenjang,mirip file explorer} */
void PrintTreeInden(bintree P, int H ) {
    //Kamus lokal
    int i;
    //Algoritma
    if (P != NIL) {
        PrintTreeInden(right(P), H + 1);
        for (i = 1; i <= H; i++) {
            printf("   ");
        }
        printf("%c\n", info(P));
        PrintTreeInden(left(P), H + 1);
    }
}

/* procedure PrintLevel(input P:bintree, input N:integer)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N} */
void PrintLevel(bintree P, int N) {
    //Kamus lokal
    //Algoritma
    if (P != NIL) {
        if (N == 0) {
            printf("%c ", info(P));
        } else {
            PrintLevel(left(P), N - 1);
            PrintLevel(right(P), N - 1);
        }
    }
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateAllX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y. Mengganti semua elemen bernilai X menjadi Y}*/
void UpdateAllX(bintree *P, infotype X, infotype Y) {
    //Kamus lokal
    //Algoritma
    if (*P != NIL) {
        if (info(*P) == X) {
            info(*P) = Y;
        }
        UpdateAllX(&(left(*P)), X, Y);
        UpdateAllX(&(right(*P)), X, Y);
    }
}

/******* PENAMBAHAN ELEMEN bintree ********/
/*procedure AddDaunTerkiri (input/output P : BinTree, input X : infotype)
{ I.S. P boleh kosong }
{ F.S. P bertambah simpulnya, dengan X sebagai simpul daun terkiri }*/
void AddDaunTerkiri(bintree P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (P != NIL) {
        if (left(P) == NIL) {
            left(P) = AlokasiTree(X);
        } else {
            AddDaunTerkiri(left(P), X);
        }
    }
}

/*procedure AddDaun (input/Output P : BinTree, input X, Y : infotype, input Kiri : boolean)
{ I.S. P tidak kosong, X adalah salah satu daun Pohon Biner P }
{ F.S. P bertambah simpulnya, dengan Y sebagai anak kiri X (jika Kiri), atau sebagai anak Kanan X (jika not Kiri) }*/
void AddDaun(bintree P, infotype X, infotype Y, boolean Kiri) {
    //Kamus lokal
    //Algoritma
    if (P != NIL) {
        if (info(P) == X) {
            if (Kiri) {
                left(P) = AlokasiTree(Y);
            } else {
                right(P) = AlokasiTree(Y);
            }
        } else {
            AddDaun(left(P), X, Y, Kiri);
            AddDaun(right(P), X, Y, Kiri);
        }
    }
}

/*procedure InsertX (input/output P : BinTree, input X : infotype)
{ Menghasilkan sebuah pohon P dengan tambahan simpul X. Belum ada simpul P yang bernilai X. }*/
void InsertX(bintree *P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (*P == NIL) {
        *P = AlokasiTree(X);
    } else {
        if (rand() % 2) {
            InsertX(&left(*P), X);
        } else {
            InsertX(&right(*P), X);
        }
    }
}

/******* PENGHAPUSAN ELEMEN ********/
/*procedure DelDaunTerkiri (input/output P : BinTree, output X : infotype)
{ I.S. P tidak kosong }
{ F.S. P dihapus daun terkirinya, dan didealokasi, dengan X adalah info yang
semula disimpan pada daun terkiri yang dihapus }*/
void DelDaunTerkiri(bintree *P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (*P != NIL) {
        if (left(*P) == NIL && right(*P) == NIL) {
            X = info(*P);
            free(*P);
            *P = NIL;
        } else {
            DelDaunTerkiri(&left(*P), X);
        }
    }
}

/*procedure DelDaun (input/output P : BinTree, input X : infotype)
{ I.S. P tidak kosong, X adalah salah satu daun }
{ F.S. X dihapus dari P }*/
void DelDaun(bintree *P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (*P != NIL) {
        if (info(*P) == X && left(*P) == NIL && right(*P) == NIL) {
            free(*P);
            *P = NIL;
        } else {
            DelDaun(&left(*P), X);
            DelDaun(&right(*P), X);
        }
    }
}

/*procedure DeleteX (input/output P : BinTree, input X : infotype)
{ Menghapus simpul bernilai X bila ada dari P, HATI-HATI! }*/
void DeleteX(bintree *P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (*P != NIL) {
        if (info(*P) == X) {
            free(*P);
            *P = NIL;
        } else {
            DeleteX(&left(*P), X);
            DeleteX(&right(*P), X);
        }
    }
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/
/*KONSTRUKTOR*/
/*function BuildBalanceTree (n : integer) -> BinTree
{ Menghasilkan balanced tree dengan n node, nilai setiap node dibaca dari keyboard }*/
bintree BuildBalanceTree(int n) {
    //Kamus lokal
    infotype E;
    bintree P;
    int L, R;
    //Algoritma
    if (n == 0) {
        P = NIL;
    } else {
        printf("Masukkan elemen: ");
        scanf(" %c", &E);
        L = n / 2;
        R = n - L - 1;
        P = Tree(E, BuildBalanceTree(L), BuildBalanceTree(R));
    }
    return P;
}

/*PREDIKAT*/
/*function IsBalanceTree (P : BinTree) -> boolean
{ Menghasilkan true jika P seimbang, banyak node kiri ~= kanan }*/
boolean IsBalanceTree(bintree P) {
    //Kamus lokal
    int nLeft, nRight;
    //Algoritma
    if (P == NIL) {
        return true;
    } else {
        nLeft = NbElm(left(P));
        nRight = NbElm(right(P));
        return (nLeft == nRight) && IsBalanceTree(left(P)) && IsBalanceTree(right(P));
    }
}

/* function maxTree(P:bintree)->character
{mengembalikan huruf "maksimal" dari elemen P, A<B<C<..<Z }*/
int maxTree(bintree P) {
    //Kamus lokal
    int maxL, maxR, maxP;
    //Algoritma
    if (P == NIL) {
        return '\0'; // Asumsi '\0' lebih kecil dari semua karakter lainnya
    } else {
        maxP = info(P);
        maxL = maxTree(left(P));
        maxR = maxTree(right(P));
        
        if (maxL > maxP) {
            maxP = maxL;
        }
        if (maxR > maxP) {
            maxP = maxR;
        }
        return maxP;
    }
}

/* function minTree(P:bintree)->character
{mengembalikan huruf "minimal" dari elemen P, A<B<C<..<Z }*/
int minTree(bintree P) {
    //Kamus lokal
    int minL, minR, minP;
    //Algoritma
    if (P == NIL) {
        return 'Z' + 1; // Asumsi karakter setelah 'Z' lebih besar dari semua karakter lainnya
    } else {
        minP = info(P);
        minL = minTree(left(P));
        minR = minTree(right(P));
        
        if (minL < minP) {
            minP = minL;
        }
        if (minR < minP) {
            minP = minR;
        }
        return minP;
    }
}

/*{ Operator KHUSUS Binary Search Tree, node kiri selalu lebih kecil daripada node kanan }

/*function BSearch (P : BinTree, X : infotype) → boolean
{ Mengirimkan true jika ada node dari pohon binary search P yang bernilai X }*/
boolean BSearch(bintree P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (P == NIL) {
        return false;
    } else {
        if (info(P) == X) {
            return true;
        } else if (X < info(P)) {
            return BSearch(left(P), X);
        } else {
            return BSearch(right(P), X);
        }
    }
}

/*function InsSearch (P : BinTree, X : infotype) → BinTree
{ Menghasilkan sebuah pohon Binary Search Tree P dengan tambahan simpul X. Belum ada simpul P yang bernilai X. }*/
bintree InsSearch(bintree P, infotype X) {
    //Kamus lokal
    //Algoritma
    if (P == NIL) {
        P = AlokasiTree(X);
    } else {
        if (X < info(P)) {
            left(P) = InsSearch(left(P), X);
        } else {
            right(P) = InsSearch(right(P), X);
        }
    }
    return P;
}

/*procedure DelBtree (input/output P : BinTree, input X : infotype)
{ I.S. Pohon binary search P tidak kosong }
{ F.S. Nilai X yang dihapus pasti ada }
{ Sebuah node dg nilai X dihapus }*/
void DelBtree(bintree *P, infotype X) {
    //Kamus lokal
    bintree Q, R;
    infotype Y;
    //Algoritma
    if (*P != NIL) {
        if (X < info(*P)) {
            DelBtree(&left(*P), X);
        } else if (X > info(*P)) {
            DelBtree(&right(*P), X);
        } else {
            if (left(*P) == NIL && right(*P) == NIL) {
                free(*P);
                *P = NIL;
            } else if (left(*P) == NIL) {
                Q = *P;
                *P = right(*P);
                free(Q);
            } else if (right(*P) == NIL) {
                Q = *P;
                *P = left(*P);
                free(Q);
            } else {
                R = right(*P);
                while (left(R) != NIL) {
                    R = left(R);
                }
                Y = info(R);
                info(*P) = Y;
                DelBtree(&right(*P), Y);
            }
        }
    }
}