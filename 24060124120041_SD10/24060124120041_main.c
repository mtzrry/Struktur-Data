/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal : 27-11-2025*/
#include "24060124120041_pohon1.c"

int main()
{//kamus
    bintree B;
 //algirtma
    B = Tree('T',
             Tree('I',
                  Tree('N',NIL,NIL),
                  Tree('F',
                       Tree('O',NIL,NIL),
                       NIL)),
             Tree('R',
                  Tree('M',
                       Tree('A',NIL,NIL),
                       Tree('T',NIL,NIL)),
                  Tree('I',
                       NIL,
                       Tree('K',
                            NIL,
                            Tree('A',NIL,NIL))))
            );
    PrintPrefix(B);

    printf("=== PrintPrefix ===\n");
    PrintPrefix(B);
    printf("\n\n");

    printf("=== PrintPrefixRingkas ===\n");
    PrintPrefixRingkas(B);
    printf("\n\n");

    printf("Jumlah Elemen  : %d\n", NbElm(B));
    printf("Jumlah Daun    : %d\n", NbDaun(B));
    printf("Tinggi Pohon   : %d\n", Tinggi(B));

    printf("\nLevel dari node 'N' = %d\n", LevelX(B, 'N'));
    printf("Banyak node di Level 3 = %d\n", CountLevel(B, 3));

    printf("\nDaun terkiri = %c\n", GetDaunTerkiri(B));

    printf("\nJumlah vokal = %d\n", CountVocal(B));
    printf("Vokal dalam pohon: ");
    PrintVocal(B);
    printf("\n");

    printf("\nJumlah konsonan = %d\n", CountConsonant(B));
    printf("Konsonan dalam pohon: ");
    PrintConsonant(B);
    printf("\n");

    printf("\nFrekuensi huruf 'I' = %.2f\n", FrekuensiX(B, 'I'));

    printf("\nIsSkewLeft  = %s\n", IsSkewLeft(B) ? "true" : "false");
    printf("IsSkewRight = %s\n", IsSkewRight(B) ? "true" : "false");

    printf("\nUpdate semua 'N' menjadi 'X'...\n");
    UpdateX(&B, 'N', 'X');
    PrintPrefixRingkas(B);
    printf("\n");

    printf("\nCountX('X') = %d\n", CountX(B, 'X'));

    return 0;
}