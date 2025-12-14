/* File : list1.c */
/* Deskripsi : realisasi body ADT list berkait representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal : 06 November 2025 */
#include <stdio.h>
#include <stdlib.h>
#include "24060124120041_SD07_list1.h"

/********* manajemen memori ********/
/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E bila berhasil, Nil bila gagal} */
/*********** OPERATORS ***********/

/*procedure PrintList(input L:List1)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen list L} */


//kamus
List1 Senarai;
//algoritma
// PrintList(Senarai);


/* PROTOTYPE */
/**************** OPERATOR ALOKASI ****************/
/****************** Manajemen Memori ******************/
/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E bila berhasil, Nil bila gagal} */
address Alokasi(infotype E){ //representasi fisik fungsi
	//kamus lokal
	address P;
	//algoritma
	P = (address) malloc(sizeof(Elm));
	if (P != NIL) { //ruang memori tersedia
		info(P) = E;
		next(P) = NIL;
	}
	return P;
}

/* procedure Dealokasi (input/output P:address) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke NIL  
	Proses: Melakukan pengosongan address P} */
void Dealokasi (address P){
	//kamus lokal
	//algoritma
	free(P);
}

/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List1)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List1 *L){
	//Kamus Lokal
	//Algoritma
	First(*L) = NIL;
}

/****************** TEST LIST KOSONG ******************/
/* function IsEmptyList(L:List1) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List1 L) {
	//Kamus Lokal
	//Algoritma
	return (First(L) == NIL) && (next(First(L)) == NIL);
}

/**************** PENELUSURAN ****************/
/*procedure PrintList(input L:List1)
{I.S. L terdefinisi; F.S. :-}
{Proses: menampilkan info semua elemen list L} */
void PrintList(List1 L) {
	//kamus lokal 
	address P;
	//algoritma
	P = First(L);
	if (P != NIL) {
		printf("\nElemen = ");
		do {
			printf("\t%c", info(P));
			P = next(P);
		} while( P != NIL );
	}
}

/*function NbElm(L:List1) --> integer
{ menghitung banyaknya elemen list L} */
int NbElm(List1 L) {
	//Kamus lokal
	address P;
	int i;
	//Algortitma
	P = First(L);
	if (P != NIL) {
		do {
			i++;
			P = next(P);
		} while( P != NIL );
	}
	return i;
}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List1, input V:infotype )
{ I.S. L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
void InsertVFirst(List1 *L, infotype V ) {
	//Kamus lokal
	address P;
	//Algoritma
	P = Alokasi(V);
	if (P != NIL) {
		next(P) = First(*L);
		First(*L) = P;
	}
}

/*Procedure InsertVLast(input/output L:List1, input V:infotype )
{ I.S. L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V}
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List1 *L, infotype V ) {
	//Kamus lokal
	address P;
	//Algoritma
	P = Alokasi(V);
	if (P != NIL) {
		if (First(*L) == NIL) {
			First(*L) = P;
		} else {
			address Last = First(*L);
			while (next(Last) != NIL) {
				Last = next(Last);
			}
			next(Last) = P;
		}
	}
}

/******* PENGHAPUSAN ELEMEN ********/
/*Procedure DeleteVFirst(input/output L:List1, output V:infotype )
{ I.S. L terdefinisi,  }
{ F.S. L tetap, atau berkurang elemen pertamanya.
Proses: Elemen pertama list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. default nilai V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen pertama yang baru adalah elemen sesudah elemen pertama yang lama. } */
void DeleteVFirst(List1 *L, infotype *V) {
	//Kamus lokal
	address P;
	//Algoritma
	*V = '#';
	if (First(*L) != NIL) {
		P = First(*L);
		*V = info(P);
		First(*L) = next(P);
		Dealokasi(P);
	}
}

/*Procedure DeleteVLast(input/output L:List1, output V:infotype )
{ I.S. L terdefinisi }
{ F.S. L tetap atau berkurang elemen terakhirnya.
Proses: Elemen terakhir list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. default nilai V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen terakhir yang baru adalah elemen sebelum elemen terakhir yang lama. }*/
void DeleteVLast(List1 *L, infotype *V){
	//Kamus lokal
	address P;
	//Algoritma
	*V = '#';
	if (First(*L) != NIL) {
		address Last = First(*L);
		while (next(Last) != NIL) {
			Last = next(Last);
		}
		next(Last) = P;
		*V = info(P);
		Dealokasi(P);
	}
}

/*** PENCARIAN ***/
/*Procedure SearchX(input L:List1, input X:infotype, output A:address )
{ I.S. L, X terdefinisi }
{ F.S. A berisi alamat elemen yang nilainya X.
Proses: Mencari apakah ada elemen list dengan info(P)= X. Jika ada, mengisi A dengan address elemen tersebut. Jika tidak ada, A=Nil }*/
void SearchX(List1 L, infotype X, address A) {
	//Kamus lokal
	address P;
	//Algoritma
	A = NIL;
	P = First(L);
	while (P != NIL) {
		if (info(P) == X) {
			A = P;
			break;
		}
		P = next(P);
	}
}

/*** MANIPULASI ELEMEN LIST ***/
/*Procedure UpdateX(input/output L:List1, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Proses: Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(List1 *L, infotype X, infotype Y) {
	//Kamus lokal
	address P;
	//Algoritma
	P = First(*L);
	while (P != NIL) {
		if (info(P) == X) {
			info(P) = Y;
			break;
		}
		P = next(P);
	}
}

/*Procedure Invers(input/output L:List1)
{ I.S. L terdefinisi }
{ F.S. urutan posisi elemen terbalik, misal {'i','t','u'} menjadi {'u','t','i'} }*/
void Invers(List1 *L) {
	//KAmus lokal
	address prev, curr, next;
	//Algoritma
	prev = NIL;
	curr = First(*L);
	while (curr != NIL) {
		next = next(curr);
		next(curr) = prev;
		prev = curr;
		curr = next;
	}
	First(*L) = prev;
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/
/*function CountVocal(L:List1, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam list L}*/
int CountVocal(List1 L, infotype X){
	//Kamus lokal
	address P;
	int i = 0;
	//Algortitma
	P = First(L);
	if (P != NIL) {
		do {
			if (info(P) == 'a' || info(P) == 'i' || info(P) == 'u' || info(P) == 'e' || info(P) == 'o') {
				i++;
			}
			P = next(P);
		} while( P != NIL );
	}
	return i;
}

/*function CountX(L:List1, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List1 L, infotype X) {
	//Kamus lokal
	address P;
	int i = 0;
	//Algortitma
	P = First(L);
	if (P != NIL) {
		do {
			if (info(P) == X) {
				i++;
			}
			P = next(P);
		} while( P != NIL );
	}
	return i;
}

/*function FrekuensiX(L:List1, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran list L }*/
float FrekuensiX(List1 L, infotype X) {
	//Kamus lokal
	int count = CountX(L, X);
	int size = NbElm(L);
	//Algoritma
	if (size > 0) {
		return (float)count / size;
	} else {
		return 0;
	}
}

/*Procedure SearchAllX(input L:List1, input X:infotype)
{ I.S. L, X terdefinisi }
{ F.S. -
Proses: menampilkan posisi-posisi (1,2,3,...nbElm(L)) kemunculan elemen X dalam list L }*/
void SearchAllX(List1 L, infotype X) {
	//Kamus lokal
	address P;
	int pos = 1;
	//Algoritma
	P = First(L);
	while (P != NIL) {
		if (info(P) == X) {
			printf("Elemen %c ditemukan pada posisi %d\n", X, pos);
		}
		P = next(P);
		pos++;
	}
}

/*Procedure UpdateAllX(input/output L:List1, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau semua elemen bernilai X berubah menjadi Y. 
Proses : mengganti semua elemen bernilai X menjadi Y}*/
void UpdateAllX(List1 *L, infotype X, infotype Y) {
	//Kamus lokal
	address P;
	//Algoritma
	P = First(*L);
	while (P != NIL) {
		if (info(P) == X) {
			info(P) = Y;
		}
		P = next(P);
	}
}

/* Procedure InsertVAfter(input/output L:List1, input V:infotype, input VA:infotype )
{ I.S. List L mungkin kosong, V, S terdefinisi }
{ F.S. L tetap, atau bertambah 1 elemen (VA) pada posisi setelah elemen berinfo V}
{ Proses: Insert sebuah elemen beralamat P dengan Info(P)=VA sebagai elemen setelah elemen V list linier L yg mungkin kosong } */
void InsertVAfter(List1 *L, infotype V, infotype VA ) {
	//Kamus lokal
	address P, next;
	//Algortitma
	P = First(*L);
	if (P != NIL) {
		do {
			if (info(P) == V) {
				next = next(P);
				next(P) = Alokasi(VA);
				next(next(P)) = next;
				break;
			}
			P = next(P);
		} while( P != NIL );
	}
}

/*function Modus(L:List1) -> infotype */
/*{ mengembalikan huruf yang paling banyak muncul dalam list L}*/
infotype Modus(List1 L) {
	//Kamus lokal
	address P, Q;
	int maxCount = 0;
	infotype modus = '#';
	//Algoritma
	P = First(L);
	while (P != NIL) {
		int count = 0;
		Q = First(L);
		while (Q != NIL) {
			if (info(Q) == info(P)) {
				count++;
			}
			Q = next(Q);
		}
		if (count >= maxCount) {
			maxCount = count;
			modus = info(P);
		}
		P = next(P);
	}
	return modus;
}

/*function NbModus(L:List1) -> integer */
/*{ mengembalikan banyaknya huruf yang paling banyak muncul di list L}*/
int NbModus(List1 L){
	//Kamus lokal
	address P, Q;
	int maxCount = 0;
	//Algoritma
	P = First(L);
	while (P != NIL) {
		int count = 0;
		Q = First(L);
		while (Q != NIL) {
			if (info(Q) == info(P)) {
				count++;
			}
			Q = next(Q);
		}
		if (count >= maxCount) {
			maxCount = count;
		}
		P = next(P);
	}
	return maxCount;
}

/*OPERASI BANYAK LIST*/
/*Procedure ConcatList(input L1:List1, input L2:List1, output L:List1)
{I.S.: L1,L2 terdefinisi ; 
 F.S.: L gabungan L1 dan L2}*/
void ConcatList(List1 L1, List1 L2, List1 *L) {
	//Kamus lokal
	address P;
	//Algoritma
	CreateList(L);
	P = First(L1);
	while (P != NIL) {
		InsertVLast(L, info(P));
		P = next(P);
	}
	P = First(L2);
	while (P != NIL) {
		InsertVLast(L, info(P));
		P = next(P);
	}
}

/*Procedure SplitList(input L:List1, output L1:List1, output L2:List1)
{I.S.: L terdefinisi ; 
 F.S.: L1, L2 hasil pemecahan L}*/
void SplitList(List1 L, List1 *L1, List1 *L2) {
	//Kamus lokal
	address P;
	int count = 0, mid;
	//Algoritma
	CreateList(L1);
	CreateList(L2);
	mid = NbElm(L) / 2;
	P = First(L);
	while (P != NIL) {
		if (count < mid) {
			InsertVLast(L1, info(P));
		} else {
			InsertVLast(L2, info(P));
		}
		count++;
		P = next(P);
	}
}

/*Procedure CopyList(input L1:List1, output L2:List1)
{I.S.: L1 terdefinisi;  
 F.S.: L2 menjadi salinan L1}*/
void CopyList(List1 L1, List1 *L2) {
	//Kamus lokal
	address P;
	//Algoritma
	CreateList(L2);
	P = First(L1);
	while (P != NIL) {
		InsertVLast(L2, info(P));
		P = next(P);
	}
}