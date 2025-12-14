/* File : list2.c */
/* Deskripsi : realisasi body ADT list berkait representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal : 13 November 2025 */

#include "24060124120041_list2.h" 
#include "24060124120041_boolean.h" 
#include <stdio.h>
#include <stdlib.h>

/*================== PROTOTYPE =======================*/
/****************** Manajemen Memori ******************/
/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E bila berhasil, Nil bila gagal} */
/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E} */
address Alokasi(infotype E) {
    //kamus lokal
    address P;
    //algoritma 
    P = (address) malloc(sizeof(Elm)); //casting
    if (P != NULL ) {
        info(P) = E;
        next(P) = NIL;
    }
    return P;
}
 
/* procedure Dealokasi (input/output P:address) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian address P} */
void Dealokasi (address *P) {
    //kamus lokal
    //algoritma
    free(*P);
    *P = NIL;
}

/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List2)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List2 *L) {
    //kamus lokal
    //algoritma
    First(*L) = NIL;
}

/****************** TEST KONDISI LIST ******************/
/* function IsEmptyList(L:List2) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List2 L){
    //Kamus Lokal
	//Algoritma
	return (First(L) == NIL);
}

/* function IsOneElm(L:List2) --> boolean 
   {mengembalikan true bila list L hanya punya satu elemen} */
boolean IsOneElm (List2 L) {
    //Kamus Lokal
	//Algoritma
    return (First(L) != NIL) && (next(First(L)) == First(L));
}

/*********** PENELUSURAN ***********/
/*procedure PrintList(input L:List2)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen list L} */
void PrintList(List2 L) {
	//kamus lokal 
	address P;
	//algoritma
	P = First(L);
	if (P != NIL) {
		printf("\nElemen = ");
		do {
			printf("\t%c", info(P));
			P = next(P);
		} while( P != First(L));
	}
}

/*function NbElm(L:List2) --> integer
{ menghitung banyaknya elemen list L} */
int NbElm(List2 L){
	//Kamus lokal
	address P;
	int i = 0;
	//Algortitma
	P = First(L);
	if (P != NIL) {
		do {
			i++;
			P = next(P);
		} while( P != First(L));
	}
	return i;
}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List2, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
void InsertVFirst(List2 *L, infotype V ){
    //Kamus Lokal
    address P, Last;
	//Algoritma
    if (First(*L) == NIL) {
        P = Alokasi(V);
        if (P != NIL) {
            First(*L) = P;
            next(P) = First(*L);
        }
    } else {
        Last = First(*L);
        while (next(Last) != First(*L)) {
            Last = next(Last);
        }
        P = Alokasi(V);
        if (P != NIL) {
            next(P) = First(*L);
            First(*L) = P;
            next(Last) = First(*L);
        }
    }
}

/*Procedure InsertVLast(input/output L:List2, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V, next(P)=First(L)}
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List2 *L, infotype V ){
    //Kamus Lokal
    address P, Last;
	//Algoritma
    if (First(*L) == NIL) {
        P = Alokasi(V);
        if (P != NIL) {
            First(*L) = P;
            next(P) = First(*L);
        }
    } else {
        Last = First(*L);
        while (next(Last) != First(*L)) {
            Last = next(Last);
        }
        P = Alokasi(V);
        if (P != NIL) {
            next(Last) = P;
            next(P) = First(*L);
        }
    }
}

/******* PENGHAPUSAN ELEMEN ********/
/*Procedure DeleteVFirst(input/output L:List2, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen pertama list L dihapus dan didealokasi. Nilai penghapusan disimpan dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen pertama list yang baru adalah elemen sesudah elemen pertama yang lama. } */
void DeleteVFirst(List2 *L, infotype *V) {
    //kamus lokal 
	address P, Last;
	//algoritma
    *V = '#';
    if (First(*L) != NIL) {
        if (next(First(*L)) == First(*L)) {
            P = First(*L);
            *V = info(P);
            First(*L) = NIL;
        } else {
            Last = First(*L);
            while (next(Last) != First(*L)) {
                Last = next(Last);
            }
            P = First(*L);
            *V = info(P);
            First(*L) = next(P);
            next(Last) = First(*L);
        }
    } Dealokasi(&P);
}

/*Procedure DeleteVLast(input/output L:List2, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen terakhir list L dihapus dan didealokasi. Nilai penghapusan disimpan dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen terakhir list yang baru adalah elemen sebelum elemen terakhir yang lama. }*/
void DeleteVLast(List2 *L, infotype *V) {
    //kamus lokal 
	address P, Last;
	//algoritma
    *V = '#';
    if (First(*L) != NIL) {
        if (next(First(*L)) == First(*L)) {
            P = First(*L);
            *V = info(P);
            First(*L) = NIL;
        } else {
            Last = First(*L);
            while (next(next(Last)) != First(*L)) {
                Last = next(Last);
            }
            P = next(Last);
            *V = info(P);
            next(Last) = First(*L);
        }
    }Dealokasi(&P);
}

/*Procedure DeleteX(input/output L:List2, input X:infotype)
{ I.S. List L tidak kosong }
{ F.S. Elemen bernilai X dihapus, dan didealokasi. 
List mungkin menjadi kosong. }*/
void DeleteX(List2 *L, infotype X) {
    //kamus lokal
    address P,Prev,Last;
    //algoritma
    P = First(*L);
    Prev = NIL;
    Last = First(*L);
    while (next(Last) != First(*L)) {
        Last = next(Last);
    }

    if (info(P) == X) {
        if (next(P) == First(*L)) {
            Dealokasi(&P);
            First(*L) = NIL;
        } else {
            First(*L) = next(P);
            next(Last) = First(*L);
            Dealokasi(&P);
        }
        return;
    }
    Prev = P;
    P = next(P);
    while (P != First(*L)) {
        if (info(P) == X) {
            next(Prev) = next(P);
            Dealokasi(&P);
            return;
        }
        Prev = P;
        P = next(P);
    }
}


/*** PENCARIAN ***/
/*Procedure SearchX(input L:List2, input X:infotype, output A:address )
{ I.S. L, X terdefinisi }
{ F.S. A berisi alamat elemen yang nilainya X.
Mencari apakah ada elemen list dengan info(P)= X. Jika ada, mengisi A dengan address elemen tersebut. Jika tidak ada, A=Nil }*/
void SearchX(List2 L, infotype X, address *A) {
    //kamus lokal 
	address P;
	//algoritma
    *A = NIL;

    if (First(L) != NIL) {
        P = First(L);
        do {
            if (info(P) == X) {
                *A = P;
            }
            P = next(P);
        } while (P != First(L));
    }
}


/*** MANIPULASI ELEMEN LIST ***/
/*Procedure UpdateX(input/output L:List2, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi bernilai Y}*/
void UpdateX(List2 *L, infotype X, infotype Y) {
    //kamus lokal 
	address P;
	//algoritma
    if (First(*L) != NIL) {
        P = First(*L);
        do {
            if (info(P) == X) {
                info(P) = Y;
                return;
            }
            P = next(P);
        } while (P != First(*L));
    }
}

/*Procedure Invers(input/output L:List2)
{ I.S. L terdefinisi }
{ F.S. urutan posisi elemen terbalik, 
misal {'A','B','C'} menjadi {'C','B','A'} }*/
void Invers(List2 *L) {
    //kamus lokal
	address prev, curr, next, nextnode;
	//algoritma
    if (First(*L) == NIL || next(First(*L)) == First(*L))
        return;

    prev = First(*L);
    curr = next(prev);

    while (next(curr) != First(*L)) {
        nextnode = next(curr);
        next(curr) = prev;
        prev = curr;
        curr = nextnode;
    }
    next(curr) = prev;
    next(First(*L)) = curr;
    First(*L) = curr;
}


/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(L:List2, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List2 L, infotype X) {
    //kamus lokal 
	address P;
    int i = 0;
	//algoritma
    if (First(L) != NIL) {
        P = First(L);
        do {
            if (info(P) == X) {
                i++;
            }
            P = next(P);
        } while (P != First(L));
    }
    return i;
}


/*function FrekuensiX(L:List2, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran list L }*/
float FrekuensiX(List2 L, infotype X) {
    //kamus lokal 
	address P;
    int i;
    float count;
	//algoritma
    i = 0;
    count = 0;
    if (First(L) != NIL) {
        P = First(L);
        do {
            if (info(P) == X) {
                i++;
            }
            P = next(P);
        } while (P != First(L));
    }
    count = (float)i / (float)NbElm(L);
    return count;
}

/*function CountVocal(L:List2) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam list L}*/
int CountVocal(List2 L) {
	//Kamus lokal
	address P;
	int i = 0;
	//Algortitma
	if (First(L) != NIL) {
        P = First(L);
        do {
            if (info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o' ||
                info(P) == 'A' || info(P) == 'I' || info(P) == 'U' || info(P) == 'E' || info(P) == 'O') {
                i++;
            }
            P = next(P);
        } while (P != First(L));
    }
    return i;
}

/*function CountNG(L:List2) -> integer */
/*{ mengembalikan banyaknya huruf N yang langsung diikuti huruf G dalam list L}*/
int CountNG(List2 L) {
	//Kamus lokal
	address P;
	int i = 0;
	//Algortitma
	if (First(L) != NIL) {
        P = First(L);
        do {
            if ((info(P) == 'n' && info(next(P)) == 'g') || (info(P) == 'N' && info(next(P)) == 'G')) {
                i++;
            }
            P = next(P);
        } while (P != First(L));
    }
    return i;
}

/*Procedure InsertVAfterX(input/output L:List2, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi setelah elemen bernilai X }*/
void InsertVAfterX(List2 *L, infotype X, infotype V) {
    // Kamus lokal
    address P, Q;
    // Algoritma
    if (First(*L) == NIL) {
        Q = Alokasi(V);
        if (Q != NIL) {
            First(*L) = Q;
            next(Q) = Q;
        }
    } else {
        P = First(*L);
        do {
            if (info(P) == X) {
                Q = Alokasi(V);
                if (Q != NIL) {
                    next(Q) = next(P);
                    next(P) = Q;
                }
                break;
            }
            P = next(P);
        } while (P != First(*L));
    }
}

/*Procedure InsertVBeforeX(input/output L:List2, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi sebelum elemen bernilai X }*/
void InsertVBeforeX(List2 *L, infotype X, infotype V) {
    // Kamus lokal
    address P, Q;
    // Algoritma
    if (First(*L) == NIL) {
        Q = Alokasi(V);
        if (Q != NIL) {
            First(*L) = Q;
            next(Q) = Q;
        }
    } else {
        P = First(*L);
        do {
            if (info(next(P)) == X) {
                Q = Alokasi(V);
                if (Q != NIL) {
                    next(Q) = next(P);
                    next(P) = Q;
                }
                break;
            }
            P = next(P);
        } while (P != First(*L));
    }
}

/*Procedure DeleteVAfterX(input/output L:List2, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen setelah X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVAfterX(List2 *L, infotype X, infotype *V) {
    // Kamus lokal
    address P, temp;
    // Algoritma
    *V = '#'; /*Asumsi list kosong*/
    if (First(*L) != NIL) {
        P = First(*L);
        do {
            if (info(P) == X) {
                temp = next(P);
                if (temp == First(*L) && next(temp) == First(*L)) break; 
                *V = info(temp);
                next(P) = next(temp);
                if (temp == First(*L)) {
                    First(*L) = next(temp);
                }
                Dealokasi(&temp);
                break;
            }
            P = next(P);
        } while (P != First(*L));
    }
}
 


/*Procedure DeleteVBeforeX(input/output L:List2, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen sebelum X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVBeforeX(List2 *L, infotype X, infotype *V) {
    // Kamus lokal
    address P, last, temp;
    // Algoritma
    if (IsEmptyList(*L) || IsOneElm(*L)) return;

    SearchX(*L, X, &P);
    if (P == NIL) return;

    if (P == First(*L)) {
        return;
    }
    else if (P == next(First(*L))) {
        DeleteVFirst(L, V);
    }
    else {
        last = First(*L);
        while (next(next(last)) != P) {
            last = next(last);
        }

        temp = next(last);
        *V = info(temp);
        next(last) = P;
        Dealokasi(&temp);
    }
}
 


/*Procedure DeleteAllX(input/output L:List2, input X:infotype)
{ I.S. List L tidak kosong }
{ F.S. Semua elemen bernilai X dihapus, dan didealokasi. 
List mungkin menjadi kosong. }*/
void DeleteAllX(List2 *L, infotype X) {
    //kamus lokal
    address P, Prev, Last, temp;
    //algoritma
    if (First(*L) == NIL) {
        return;
    }
    Last = First(*L);
    while (next(Last) != First(*L)) {
        Last = next(Last);
    }
    P = First(*L);
    Prev = NIL;
    do {
        if (info(P) == X) {
            if (P == First(*L)) {
                First(*L) = next(P);
                next(Last) = First(*L);
                temp = P;
                P = next(P);
                Dealokasi(&temp);
            } else {
                next(Prev) = next(P);
                if (P == Last) {
                    Last = Prev;
                }
                temp = P;
                P = next(P);
                Dealokasi(&temp);
            }
        } else {
            Prev = P;
            P = next(P);
        }
    } while (P != First(*L));
}

/*Procedure SearchAllX(input L:List2, input X:infotype)
{ I.S. L, X terdefinisi }
{ F.S. -
Proses: menampilkan posisi-posisi kemunculan elemen X dalam list L }*/
/*misal L=['M','A','N','D','A'], SearchAllX(L,'A') menampilkan angka 2,5 */
/*misal L=['M','A','N','D','A'], SearchAllX(L,'J') menampilkan angka 0 */
void SearchAllX(List2 L, infotype X) {
    //kamus lokal 
    address P;
    int pos = 1;
    int found = 0;
    //algoritma
    if (First(L) != NIL) {
        P = First(L);
        do {
            if (info(P) == X) {
                printf("%d ", pos);
                found = 1;
            }
            P = next(P);
            pos++;
        } while (P != First(L));
    }
    if (!found) {
        printf("0");
    }
}

/*function MaxMember(L:List2) -> integer */
/*{ mengembalikan banyaknya huruf yang paling banyak muncul di list L}*/
int MaxMember(List2 L) {
    //Kamus lokal
    address P, Q;
    int max = 0;
    int count;
    //Algoritma
    if (First(L) != NIL) {
        P = First(L);
        do {
            count = 0;
            Q = First(L);
            do {
                if (info(P) == info(Q)) {
                    count++;
                }
                Q = next(Q);
            } while (Q != First(L));
            if (count >= max) {
                max = count;
            }
            P = next(P);
        } while (P != First(L));
    }
    return max;
}

/*function Modus(L:List2) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam list L}*/
char Modus(List2 L) {
    //Kamus lokal
    address P, Q;
    int max = 0;
    char modus = '\0';
    int count;
    //Algoritma
    if (First(L) != NIL) {
        P = First(L);
        do {
            count = 0;
            Q = First(L);
            do {
                if (info(P) == info(Q)) {
                    count++;
                }
                Q = next(Q);
            } while (Q != First(L));
            if (count >= max) {
                max = count;
                modus = info(P);
            }
            P = next(P);
        } while (P != First(L));
    }
    return modus;
}

/*OPERASI BANYAK LIST*/
/*Procedure ConcatList(input L1:List2, input L2:List2, output L:List2)
{I.S.: L1,L2 terdefinisi ; 
 F.S.: L gabungan L1 dan L2}*/
void ConcatList(List2 L1, List2 L2, List2 *L) {
    //kamus lokal
    address P, Q, NewNode;
    //algoritma
    CreateList(L);
    if (First(L1) != NIL) {
        P = First(L1);
        do {
            NewNode = Alokasi(info(P));
            if (NewNode != NIL) {
                if (First(*L) == NIL) {
                    First(*L) = NewNode;
                    next(NewNode) = First(*L);
                } else {
                    Q = First(*L);
                    while (next(Q) != First(*L)) {
                        Q = next(Q);
                    }
                    next(Q) = NewNode;
                    next(NewNode) = First(*L);
                }
            }
            P = next(P);
        } while (P != First(L1));
    }
    if (First(L2) != NIL) {
        P = First(L2);
        do {
            NewNode = Alokasi(info(P));
            if (NewNode != NIL) {
                if (First(*L) == NIL) {
                    First(*L) = NewNode;
                    next(NewNode) = First(*L);
                } else {
                    Q = First(*L);
                    while (next(Q) != First(*L)) {
                        Q = next(Q);
                    }
                    next(Q) = NewNode;
                    next(NewNode) = First(*L);
                }
            }
            P = next(P);
        } while (P != First(L2));
    }
}

/*Procedure SplitList(input L:List2, output L1:List2, output L2:List2)
{I.S.: L terdefinisi ; 
 F.S.: L1, L2 hasil pemecahan L}*/
void SplitList(List2 L, List2 *L1, List2 *L2) {
    address P, Q, NewNode;
    int count, mid, i;
    CreateList(L1);
    CreateList(L2);
    count = NbElm(L);
    mid = count / 2;
    i = 0;
    if (First(L) == NIL) return;
    P = First(L);
    while (i < mid) {
        NewNode = Alokasi(info(P));
        if (NewNode != NIL) {
            if (First(*L1) == NIL) {
                First(*L1) = NewNode;
                next(NewNode) = First(*L1);
            } else {
                Q = First(*L1);
                while (next(Q) != First(*L1)) Q = next(Q);
                next(Q) = NewNode;
                next(NewNode) = First(*L1);
            }
        }
        P = next(P);
        i++;
    }
    i = 0;
    while (i < count - mid) {
        NewNode = Alokasi(info(P));
        if (NewNode != NIL) {
            if (First(*L2) == NIL) {
                First(*L2) = NewNode;
                next(NewNode) = First(*L2);
            } else {
                Q = First(*L2);
                while (next(Q) != First(*L2)) Q = next(Q);
                next(Q) = NewNode;
                next(NewNode) = First(*L2);
            }
        }
        P = next(P);
        i++;
    }
}

/*Procedure CopyList(input L1:List2, output L2:List2)
{I.S.: L1 terdefinisi;  
 F.S.: L2 menjadi salinan L1}*/
void CopyList(List2 L1, List2 *L2) {
    //kamus lokal
    address P, Q, NewNode;
    //algoritma
    CreateList(L2);
    if (First(L1) != NIL) {
        P = First(L1);
        do {
            NewNode = Alokasi(info(P));
            if (NewNode != NIL) {
                if (First(*L2) == NIL) {
                    First(*L2) = NewNode;
                    next(NewNode) = First(*L2);
                } else {
                    Q = First(*L2);
                    while (next(Q) != First(*L2)) {
                        Q = next(Q);
                    }
                    next(Q) = NewNode;
                    next(NewNode) = First(*L2);
                }
            }
            P = next(P);
        } while (P != First(L1));
    }
}