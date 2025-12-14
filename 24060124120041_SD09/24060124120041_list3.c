/* File : main2.c */
/* Deskripsi : aplikasi driver ADT list berkait, representasi fisik pointer */
/* NIM & Nama : 24060124120041 / Nawaal Hanif Mumtaz A. */
/* Tanggal : 20 November 2025 */

#include "24060124120041_list3.h"
#include <stdio.h>
#include <stdlib.h>

/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E bila berhasil, Nil bila gagal} */
address Alokasi(infotype E) //representasi fisik fungsi
{	//kamus lokal
	address P;
	//algoritma
	P = (address)malloc(sizeof(Elm));
	if (P != NIL) {
		info(P) = E;
		next(P) = NIL;
		prev(P) = NIL;
	}
	return P;
}


void Dealokasi (address *P) {
	//kamus lokal
	//algoritma
	free(*P);
    *P = NIL;
}

/* PROTOTYPE */
/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List3)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List3 *L) {
	//Kamus Lokal
	//Algoritma
	First(*L) = NIL;
}

/****************** TEST LIST KOSONG ******************/
/* function IsEmptyList(L:List3) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List3 L) {
	//Kamus Lokal
	//Algoritma
	return (First(L) == NIL);
}

/*PENELUSURAN*/
/*procedure PrintList(input L:List3)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan semua elemen list L} */
void PrintList(List3 L) {
	//Kamus lokal
	address P;
	//Algoritma
	if (IsEmptyList(L)) {
		printf("List kosong\n");
	} else {
		P = First(L);
		while (P != NIL) {
			printf("%c ", info(P));
			P = next(P);
		}
		printf("\n");
	}
}

/*function NbElm(L:List3) --> integer
{ menghitung banyaknya elemen list L} */
int NbElm(List3 L) {
	//kamus lokal
	address P;
	int count;
	//algoritma
	count = 0;
	if (!IsEmptyList(L)) {
		P = First(L);
		while (P != NIL) {
			count++;
			P = next(P);
		}
	}
	return count;
}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Insert sebuah elemen beralamat P dengan info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
void InsertVFirst(List3 *L, infotype V) {
	//Kamus lokal
	address P;
	//Algoritma
	P = Alokasi(V);
	if (P != NIL) {
		if (IsEmptyList(*L)) {
			First(*L) = P;
		} else {
			next(P) = First(*L);
			prev(First(*L)) = P;
			First(*L) = P;
			prev(First(*L)) = NIL;
		}
	}
}

/*Procedure InsertVLast(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V}
{ Insert sebuah elemen beralamat P dengan info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List3 *L, infotype V) {
	//Kamus lokal
	address P, Last;
	//Algoritma
	P = Alokasi(V);
	if (P != NIL) {
		if (IsEmptyList(*L)) {
			First(*L) = P;
		} else {
			Last = First(*L);
			while (next(Last) != NIL) {
				Last = next(Last);
			}
			next(Last) = P;
			prev(P) = Last;
			next(P) = NIL;
		}
	}
}

/******* PENGHAPUSAN ELEMEN ********/
/*Procedure DeleteVFirst(input/output L:List3, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen pertama list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen pertama list yang baru adalah elemen sesudah elemen pertama yang lama. } */
void DeleteVFirst(List3 *L, infotype *V) {
	//Kamus lokal
	address P;
	//Algoritma
	*V = '#';
	if (!IsEmptyList(*L)) {
		P = First(*L);
		*V = info(P);
		if (next(First(*L)) == NIL) {
			First(*L) = NIL;
		} else {
			First(*L) = next(First(*L));
			prev(First(*L)) = NIL;
		}
		Dealokasi(&P);
	}
}

/*Procedure DeleteVLast(input/output L:List3, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen terakhir list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen terakhir list yang baru adalah elemen sebelum elemen terakhir yang lama. }*/
void DeleteVLast(List3 *L, infotype *V) {
	//Kamus lokal
	address P, Last;
	//Algoritma
	*V = '#';
	if (!IsEmptyList(*L)) {
		Last = First(*L);
		while (next(Last) != NIL) {
			Last = next(Last);
		}
		P = Last;
		*V = info(P);
		if (prev(Last) == NIL) {
			First(*L) = NIL;
		} else {
			next(prev(Last)) = NIL;
		}
		Dealokasi(&P);
	}
}

/*Procedure DeleteX(input/output L:List3, input X:infotype)
{ I.S. List L terdefinisi }
{ F.S. List mungkin menjadi kosong, atau berkurang 1 elemen. }
{ Proses: Elemen bernilai X dihapus, dan didealokasi. }*/
void DeleteX(List3 *L, infotype X) {
	//kamus lokal
	address P, temp;
	//algoritma
	if (!IsEmptyList(*L)) {
		P = First(*L);
		while (P != NIL) {
			if (info(P) == X) {
				if (P == First(*L)) {
					First(*L) = next(P);
					if (First(*L) != NIL) {
						prev(First(*L)) = NIL;
					}
					Dealokasi(&P);
					P = First(*L);
				} else {
					next(prev(P)) = next(P);
					if (next(P) != NIL) {
						prev(next(P)) = prev(P);
					}
					temp = P;
					P = next(P);
					Dealokasi(&temp);
				}
			} else {
				P = next(P);
			}
		}
	}
}

/*** PENCARIAN ***/
/*Procedure SearchX(input L:List3, input X:infotype, output A:address )
{ I.S. L, X terdefinisi }
{ F.S. A berisi alamat elemen yang nilainya X. }
{ Proses : Mencari apakah ada elemen list dengan info(P)= X. Jika ada, mengisi A dengan address elemen tersebut. Jika tidak ada, A=Nil }*/
void SearchX(List3 L, infotype X, address *A) {
	//kamus lokal
	address P;
	//algoritma
	*A = NIL;
	if (!IsEmptyList(L)) {
		P = First(L);
		while (P != NIL && *A == NIL) {
			if (info(P) == X) {
				*A = P;
			} else {
				P = next(P);
			}
		}
	}
}

/*** MANIPULASI ELEMEN LIST ***/
/*Procedure UpdateX(input/output L:List3, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.}
{ Proses : Mengganti elemen bernilai X menjadi bernilai Y}*/
void UpdateX(List3 *L, infotype X, infotype Y) {
	//kamus lokal
	address P;
	//algoritma
	if (!IsEmptyList(*L)) {
		P = First(*L);
		while (P != NIL) {
			if (info(P) == X) {
				info(P) = Y;
			}
			P = next(P);
		}
	}
}

/*Procedure Invers(input/output L:List3)
{ I.S. L terdefinisi }
{ F.S. urutan posisi elemen terbalik, misal {3,5,6} menjadi {6,5,3} }*/
void Invers(List3 *L) {
	//kamus lokal
    address P = First(*L);
    address temp = NIL;
	//algoritma
    while (P != NIL) {
        temp = prev(P);
        prev(P) = next(P);
        next(P) = temp;
        P = prev(P);
    }

    if (temp != NIL) {
        First(*L) = prev(temp);
    }
}


/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/
/*Procedure InsertVAfterX(input/output L:List3, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, info(P)=V }
{ Insert sebuah elemen beralamat P dengan info(P)=V sebagai elemen dengan posisi setelah elemen bernilai X }*/
void InsertVAfterX(List3 *L, infotype X, infotype V) {
	//kamus lokal
	address P, PX;
	//algoritma
	PX = NIL;
	SearchX(*L, X, &PX);
	if (PX != NIL) {
		P = Alokasi(V);
		if (P != NIL) {
			next(P) = next(PX);
			prev(P) = PX;
			if (next(PX) != NIL) {
				prev(next(PX)) = P;
			}
			next(PX) = P;
		}
	}
}

/*Procedure InsertVBeforeX(input/output L:List3, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, info(P)=V }
{ Insert sebuah elemen beralamat P dengan info(P)=V sebagai elemen dengan posisi sebelum elemen bernilai X }*/
void InsertVBeforeX(List3 *L, infotype X, infotype V) {
	//kamus lokal
	address P, PX;
	//algoritma
	PX = NIL;
	SearchX(*L, X, &PX);
	if (PX != NIL) {
		P = Alokasi(V);
		if (P != NIL) {
			prev(P) = prev(PX);
			next(P) = PX;
			prev(PX) = P;
			if (prev(P) != NIL) {
				next(prev(P)) = P;
			} else {
				First(*L) = P;
				prev(First(*L)) = NIL;
			}
		}
	}
}

/*Procedure DeleteVAfterX(input/output L:List3, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen setelah X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVAfterX(List3 *L, infotype X, infotype *V) {
	//kamus lokal
	address PX, P;
	//algoritma
	*V = '#';
	PX = NIL;
	SearchX(*L, X, &PX);
	if (PX != NIL && next(PX) != NIL) {
		P = next(PX);
		*V = info(P);
		next(PX) = next(P);
		if (next(P) != NIL) {
			prev(next(P)) = PX;
		}
		Dealokasi(&P);
	}
}

/*Procedure DeleteVBeforeX(input/output L:List3, input X:infotype, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen sebelum X dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V.
List mungkin menjadi kosong. }*/
void DeleteVBeforeX(List3 *L, infotype X, infotype *V) {
	//kamus lokal
	address PX, P;
	//algoritma
	*V = '#';
	PX = NIL;
	SearchX(*L, X, &PX);
	if (PX != NIL && prev(PX) != NIL) {
		P = prev(PX);
		*V = info(P);
		prev(PX) = prev(P);
		if (prev(P) != NIL) {
			next(prev(P)) = PX;
		} else {
			First(*L) = PX;
			prev(First(*L)) = NIL;
		}
		Dealokasi(&P);
	}
}

/*function CountX(L:List3, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List3 L, infotype X) {
	//kamus lokal
	address P;
	int count;
	//Algoritma
	count = 0;
	if (!IsEmptyList(L)) {
		P = First(L);
		while (P != NIL) {
			if (info(P) == X) {
				count++;
			}
			P = next(P);
		}
	}
	return count;
}

/*function FrekuensiX(L:List3, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran list L }*/
float FrekuensiX(List3 L, infotype X) {
	//kamus lokal
	float frekuensi;
	//algoritma
	frekuensi = (float)CountX(L, X) / (float)NbElm(L);
	return frekuensi;
}

/*function MaxMember(L:List3) -> integer */
/*{ mengembalikan banyaknya huruf yang paling banyak muncul di list L}*/
int MaxMember(List3 L) {
	//kamus lokal
	address P, Q;
	int maxCount, count;
	//algoritma
	maxCount = 0;
	P = First(L);
	while (P != NIL) {
		count = CountX(L, info(P));
		if (count >= maxCount) {
			maxCount = count;
		}
		P = next(P);
	}
	return maxCount;
}

/*function Modus(L:List3) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam list L}*/
char Modus(List3 L) {
	//kamus lokal
	address P, Q;
	int maxCount, count;
	char modus;
	//algoritma
	maxCount = 0;
	P = First(L);
	while (P != NIL) {
		count = CountX(L, info(P));
		if (count >= maxCount) {
			maxCount = count;
			modus = info(P);
		}
		P = next(P);
	}
	return modus;
}

/*function CountVocal(L:List3) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam list L}*/
int CountVocal(List3 L) {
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
        } while (P != NIL);
    }
    return i;
}

/*function CountNG(L:List3) -> integer */
/*{ mengembalikan banyaknya huruf N yang langsung diikuti huruf G dalam list L}*/
int CountNG(List3 L) {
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
        } while (P != NIL);
    }
    return i;
}

/*Procedure SearchAllX(input L:List3, input X:infotype)
{ I.S. L, X terdefinisi }
{ F.S. - }
{ Proses: menampilkan posisi-posisi kemunculan elemen X dalam list L }*/
/*misal L=['M','A','N','D','A'], SearchAllX(L,'A') menampilkan angka 2,5 */
/*misal L=['M','A','N','D','A'], SearchAllX(L,'J') menampilkan angka 0 */
void SearchAllX(List3 L, infotype X) {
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
        } while (P != NIL);
    }
    if (!found) {
        printf("0");
    }
}

/*Procedure DeleteAllX(input/output L:List3, input X:infotype)
{ I.S. List L tidak kosong }
{ F.S. List mungkin menjadi kosong. }
{ Proses: Semua elemen bernilai X dihapus, dan didealokasi. }*/
void DeleteAllX(List3 *L, infotype X) {
	//kamus lokal
    address P, Prev, temp;
	//algoritma
    if (IsEmptyList(*L)) return;

    P = First(*L);
    Prev = NIL;

    while (P != NIL) {
        if (info(P) == X) {
            temp = P;
            if (temp == First(*L)) {
                First(*L) = next(temp);
                if (First(*L) != NIL)
                    prev(First(*L)) = NIL;
                P = First(*L);
            }
            else {
                next(Prev) = next(temp);
                if (next(temp) != NIL)
                    prev(next(temp)) = Prev;
                P = next(temp);
            }
            Dealokasi(&temp);
        }
        else {
            Prev = P;
            P = next(P);
        }
    }
}


/*OPERASI BANYAK LIST*/
/*Procedure ConcatList(input L1:List3, input L2:List3, output L:List3)
{I.S.: L1,L2 terdefinisi ; 
 F.S.: L gabungan L1 dan L2}*/
void ConcatList(List3 L1, List3 L2, List3 *L) {
	//kamus lokal
	address P, Q, NewNode;
	//algoritma
	CreateList(L);
	if (First(L1) != NIL) {
		P = First(L1);
		while (P != NIL) {
			NewNode = Alokasi(info(P));
			if (NewNode != NIL) {
				if (IsEmptyList(*L)) {
					First(*L) = NewNode;
				} else {
					Q = First(*L);
					while (next(Q) != NIL) {
						Q = next(Q);
					}
					next(Q) = NewNode;
					prev(NewNode) = Q;
				}
			}
			P = next(P);
		}
	}
}

/*Procedure SplitList(input L:List3, output L1:List3, output L2:List3)
{I.S.: L terdefinisi ; 
 F.S.: L1, L2 hasil pemecahan L}*/
void SplitList(List3 L, List3 *L1, List3 *L2) {
    // kamus lokal
    address P, Q, NewNode;
    int count, mid, i;
    // algoritma
    CreateList(L1);
    CreateList(L2);
    count = NbElm(L);
    mid = count / 2;
    i = 0;

    if (First(L) == NIL) return;

    P = First(L);
    while (i < mid && P != NIL) {
        NewNode = Alokasi(info(P));
        if (NewNode != NIL) {
            if (IsEmptyList(*L1)) {
                First(*L1) = NewNode;
            } else {
                Q = First(*L1);
                while (next(Q) != NIL) Q = next(Q);
                next(Q) = NewNode;
                prev(NewNode) = Q;
            }
        }
        P = next(P);
        i++;
    }
    while (P != NIL) {
        NewNode = Alokasi(info(P));
        if (NewNode != NIL) {
            if (IsEmptyList(*L2)) {
                First(*L2) = NewNode;
            } else {
                Q = First(*L2);
                while (next(Q) != NIL) Q = next(Q);
                next(Q) = NewNode;
                prev(NewNode) = Q;
            }
        }
        P = next(P);
    }
}


/*Procedure CopyList(input L1:List3, output L2:List3)
{I.S.: L1 terdefinisi;  
 F.S.: L2 menjadi salinan L1}*/
void CopyList(List3 L1, List3 *L2) {
	//kamus lokal
	address P, Q, NewNode;
	//algoritma
	CreateList(L2);
	if (First(L1) != NIL) {
		P = First(L1);
		while (P != NIL) {
			NewNode = Alokasi(info(P));
			if (NewNode != NIL) {
				if (IsEmptyList(*L2)) {
					First(*L2) = NewNode;
				} else {
					Q = First(*L2);
					while (next(Q) != NIL) {
						Q = next(Q);
					}
					next(Q) = NewNode;
					prev(NewNode) = Q;
				}
			}
			P = next(P);
		}
	}
}