/* Program   : mtstack.c */
/* Deskripsi : file DRIVER modul stack karakter */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 25-09-2025*/
/***********************************/
#include <stdio.h>
#include "tstack.c"

/* include tstack+boolean */

int main() {	
	/* kamus main */
	Tstack A;
	char X;
	
	/* algoritma */
	createStack( &A );

	printf("Apakah stack A kosong? %d\n", isEmptyStack(A) );
	printf("Apakah stack A penuh? %d\n", isFullStack(A) );

	printStack(A);

	push(&A, 'A');
    push(&A, 'B');
    push(&A, 'C');

    printf("Setelah push A, B, C:\n");
    printf("Apakah stack A kosong? %d\n", isEmptyStack(A));
    printf("Apakah stack A penuh? %d\n", isFullStack(A));

    pop(&A, &X);
    printf("Hasil pop: %c\n", X);

    printf("Isi stack (viewStack): ");
    viewStack(A);

    printf("Isi stack (printStack): ");
    printStack(A);

    printf("Cek kata 'ABBA' palindrom? %d\n", isPalindrom("ABBA"));
    printf("Cek kata 'KATAK' palindrom? %d\n", isPalindrom("KATAK"));
    printf("Cek kata 'HELLO' palindrom? %d\n", isPalindrom("HELLO"));

    pushN(&A, 3);
    printf("Isi stack setelah pushN: ");
    printStack(A);

    return 0;
}