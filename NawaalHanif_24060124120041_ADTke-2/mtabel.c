#include <stdio.h>
#include "tabel.c"

/* Deskripsi : Driver ADT tabel karakter */
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal   : 11-09-2025 */

int main() {
    /* Kamus */
    Tabel T1, T2, Tinv;
    int pos;

    /* Algoritma */
    printf("=== DRIVER ADT TABEL KARAKTER ===\n");

    createTable(&T1);
    printf("\nSetelah createTable:\n");
    printTable(T1);
    printf("size = %d\n", getSize(T1));
    printf("isEmpty? %d\n", isEmptyTable(T1));
    printf("isFull? %d\n", isFullTable(T1));

    addXTable(&T1, 'A');
    addXTable(&T1, 'B');
    addXTable(&T1, 'C');
    printf("\nSetelah addXTable A, B, C:\n");
    viewTable(T1);

    addUniqueXTable(&T1, 'B'); 
    addUniqueXTable(&T1, 'D'); 
    printf("\nSetelah addUniqueXTable (B, D):\n");
    viewTable(T1);

    searchX(T1, 'B', &pos);
    printf("\nsearchX 'B' -> posisi = %d\n", pos);
    searchX(T1, 'Z', &pos);
    printf("searchX 'Z' -> posisi = %d\n", pos);

    printf("\ncountX 'A' = %d\n", countX(T1, 'A'));
    printf("countVocal = %d\n", countVocal(T1));

    delXTable(&T1, 'B');
    printf("\nSetelah delXTable('B'):\n");
    viewTable(T1);

    delTable(&T1, 2);
    printf("\nSetelah delTable idx=2:\n");
    viewTable(T1);

    addXTable(&T1, 'A');
    addXTable(&T1, 'A');
    printf("\nSebelum delAllXTable('A'):\n");
    viewTable(T1);
    delAllXTable(&T1, 'A');
    printf("Setelah delAllXTable('A'):\n");
    viewTable(T1);

    printf("\n=== Uji populateTable (isi manual) ===\n");
    createTable(&T2);
    populateTable(&T2, 3);
    printf("Isi T2: ");
    viewTable(T2);

    printf("\nModus T2 = %c\n", Modus(T2));

    printf("\nT1 == T2 ? %d\n", isEqualTable(T1, T2));

    Tinv = getInverseTable(T2);
    printf("\ngetInverseTable(T2): ");
    viewTable(Tinv);

    printf("inverseTable(T2): ");
    inverseTable(&T2);
    viewTable(T2);

    createTable(&T1);
    addXTable(&T1, 'Z');
    addXTable(&T1, 'B');
    addXTable(&T1, 'K');
    addXTable(&T1, 'A');
    printf("\nSebelum sortAsc:\n");
    viewTable(T1);
    sortAsc(&T1);
    printf("Setelah sortAsc:\n");
    viewTable(T1);
    sortDesc(&T1);
    printf("Setelah sortDesc:\n");
    viewTable(T1);

    printf("\n=== Selesai uji ADT Tabel ===\n");
    return 0;
}
