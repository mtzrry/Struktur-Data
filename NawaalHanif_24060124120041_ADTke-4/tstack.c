/* Program   : tstack.c */
/* Deskripsi : file BODY modul stack karakter */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 25-09-2025*/
/***********************************/

#include <stdio.h>
#include "tstack.h"
#include "boolean.h"
#include "string.h"
/* include tstack+boolean */
/*procedure createStack( output T: Tstack)
	{I.S.: -}
	{F.S.: T terdefinisi, semua nilai elemen T.wadah = '#' }
	{Proses: menginisialisasi T} */
void createStack (Tstack *T) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    for (i = 1; i <= 10; i++) {
        (*T).wadah[i] = '#';
    }
    (*T).top = 0;
}

/*function top( T: Tstack) -> integer
	{mengembalikan posisi puncak stack } */
//int top (Tstack T);
//dalam praktikum ini, fungsi dapat direalisasikan
//menjadi macro dalam bahasa C.
#define top(T) (T).top

/*function infotop( T: Tstack) -> character
	{mengembalikan nilai elemen top stack } */
//char infotop (Tstack T);
#define infotop(T) (T).wadah[(T).top]

/*function isEmptyStack( T: Tstack) -> boolean
	{mengembalikan True jika T kosong } */
boolean isEmptyStack (Tstack T) {
    return (top(T) == 0);
}

/*function isFullStack( T: Tstack) -> boolean
	{mengembalikan True jika T penuh } */
boolean isFullStack (Tstack T) {
    return (top(T) == 10);
}

/*procedure push ( input/output T:Tstack, input E: character )
	{I.S.: T,E terdefinisi}
	{F.S.: infotop tetap, atau berisi nilai E }
	{Proses: mengisi elemen top baru, bila belum penuh }*/
void push (Tstack *T, char E) {
    /*Kamus Lokal*/
    /*Algoritma*/
    if (!isFullStack(*T)) {
        (*T).top = (*T).top + 1;
        (*T).wadah[(*T).top] = E;
    }
}

/*procedure pop ( input/output T:Tstack, output X: character )
	{I.S.: T terdefinisi}
	{F.S.: X= infotop stack lama, atau '#' }
	{Proses: mengambil elemen top, bila belum kosong }*/
void pop (Tstack *T, char *X) {
    /*Kamus Lokal*/
    /*Algoritma*/
    if (!isEmptyStack(*T)) {
        (*X) = (*T).wadah[(*T).top];
        (*T).wadah[(*T).top] = '#';
        (*T).top = (*T).top - 1;
    } else {
        (*X) = '#';
    }
}

/*procedure printStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan kondisi wadah T ke layar} 
	{setiap elemen dipisah tanda titik koma } */
void printStack (Tstack T) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    for (i = 1; i <= 10; i++) {
        printf("%c", T.wadah[i]);
    }
    printf("\n");
}

/*procedure viewStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen tak kosong T ke layar}  
	{setiap elemen dipisah tanda titik koma } */
void viewStack (Tstack T) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    for (i = 1; i <= T.top; i++) {
        printf("%c", T.wadah[i]);
    }
    printf("\n");
}

/* boolean isPalindrom(kata:String) 
   {mengembalikan true jika kata merupakan palindrom, false jika tidak},
   {asumsi panjang kata maksimum adalah 30 karakter} */
boolean isPalindrom(char kata[30]) {
    /*Kamus Lokal*/
    int i;
    size_t len = strlen(kata);  
    char temp;
    Tstack T;
    int tengah;
    createStack(&T);
    /*Algoritma*/

    for (i = 0; i < len / 2; i++) {
        push(&T, kata[i]);
    }

    if (len % 2 == 0) {
        tengah = len / 2;
    } else {
        tengah = (len / 2) + 1; 
    }

    for (i = tengah; i < len; i++) {
        pop(&T, &temp);
        if (temp != kata[i]) {
            return false;
        }
    }
    return true;
}


/*procedure pushN ( input/output T:Tstack, input N: integer )
	{I.S.: T,N terdefinisi}
	{F.S.: infotop tetap, atau top=N }
	{Proses: mengisi elemen top baru N kali dari keyboard, bila belum penuh }*/
void pushN (Tstack *T, int N) {
    /*Kamus Lokal*/
    int i;
    /*Algoritma*/
    if (!isFullStack(*T)) {
        for (i = (top(*T) + 1); i <= 10; i++) {
            printf("Masukkan karakter ke-%d: ", i);
            scanf(" %c", &(*T).wadah[i]);
        }
        (*T).top = top(*T) + N;
    } else {
        printf("Stack sudah penuh, tidak dapat menambah elemen.\n");
    }
}

/* kerjakan latihan aplikasi stack di file mbrowser.c */
