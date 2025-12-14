/* File : pohon3.c */
/* Deskripsi : Realisasi ADT bintree3 berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz A.*/
/* Tanggal : 11 Desember 2025 */

#include "pohon3.h"

/************************ PROTOTYPE ************************/
/********** PEMBUATAN POHON BARU ***********/
/* function Tree3 (A:bintree3, X:infotype, V:boolean, kiri:bintree3, kanan:bintree3)-> bintree3
{ Menghasilkan sebuah pohon biner dari Akar, Left, dan Right, jika alokasi berhasil, atau pohon kosong (Nil) jika alokasi gagal }*/
bintree3 Tree3 (bintree3 A, infotype X, boolean V, bintree3 kiri, bintree3 kanan) {
   //Kamus Lokal
   bintree3 P;
   //Algoritma
   P = (bintree3) malloc (sizeof (node3));
   if (P != NIL) { /* Alokasi berhasil */
      info(P) = X;
      parent(P) = A;
      visited(P) = V;
      left(P) = kiri;
      right(P) = kanan;
   } else { /* Alokasi gagal */
      P = NIL;
   }
   return P;
}

/* penelusuran */
/* procedure printDFS( input P:bintree3)
{mencetak node-node P dari elemen terkiri mendalam baru ke kanan} */
/*contoh: A(B(( ),D(( ),( ))),C(( ),( )))*/
void printDFS (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   if (P != NIL) {
      printf("%c", info(P));
      printf("(");
      printDFS(left(P));
      printf(",");
      printDFS(right(P));
      printf(")");
   }
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int Max2 (int a, int b) {
   //Kamus Lokal
   //Algoritma
   if (a >= b) {
      return a;
   } else {
      return b;
   }
}

/* function Tinggi(P:bintree3)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen = 0 }*/
int Tinggi (bintree3 P) {
   //Kamus Lokal
   int i = 0;
   //Algoritma
   if (P == NIL) {
      return -1;
   } else {
      return 1 + Max2(Tinggi(left(P)), Tinggi(right(P)));
   }
}

/*procedure PrintLevel(input P:bintree, input N:integer)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel (bintree3 P, int N) {
   //Kamus Lokal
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

/* procedure PrintBFS( input P:bintree3)
{mencetak node-node P dari generasi paling terkecil ke terbesar}*/
/*contoh: A B C D */
void PrintBFS (bintree3 P) {
   //Kamus Lokal
   int h, i;
   //Algoritma
   h = Tinggi(P);
   for (i = 0; i <= h; i++) {
      PrintLevel(P, i);
   }
}

/****** SELEKTOR *****/
/* menggunakan macro */

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree3) --> boolean 
   {mengembalikan true bila bintree3 L kosong} */
boolean IsEmptyTree (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   return (P == NIL);
}

/* function IsDaun (P:bintree3)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   return (P != NIL) && (left(P) == NIL) && (right(P) == NIL);
}

/* function IsBiner (P:bintree3)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   return (P != NIL) && (left(P) != NIL) && (right(P) != NIL);
}

/* function IsUnerLeft(P:bintree3)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft (bintree3 P){
   //Kamus Lokal
   //Algoritma
   return (P != NIL) && (left(P) != NIL) && (right(P) == NIL);
}


/* function IsUnerRight(P:bintree3)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight (bintree3 P){
   //Kamus Lokal
   //Algoritma
   return (P != NIL) && (left(P) == NIL) && (right(P) != NIL);
}


/*PENELUSURAN*/
/*procedure resetVisited( input/output P : bintree3 )
{I.S: P terdefinisi; F.S: -}
{proses mengubah status visited semua node di P menjadi false}*/
void resetVisited (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   if (P != NIL) {
      visited(P) = false;
      resetVisited(left(P));
      resetVisited(right(P));
   }
}

/*procedure printPathX( input P:bintree3, input X:infotype)
{menampilkan jalur dari akar P hingga node bernilai X }*/
void printPathX (bintree3 P, infotype X) {
   //Kamus Lokal
   //Algoritma
   if (P != NIL) {
      printf("%c ", info(P));
      if (info(P) == X) {
         return;
      } else {
         printPathX(left(P), X);
         printPathX(right(P), X);
      }
   }
}

/*procedure printPathDaunX( input P:bintree3, input X:infotype)
{menampilkan jalur dari akar P hingga daun bernilai X }*/
void printPathDaunX (bintree3 P, infotype X) {
   //Kamus Lokal
   //Algoritma
   if (P != NIL) {
      printf("%c ", info(P));
      if (IsDaun(P) && (info(P) == X)) {
         return;
      } else {
         printPathDaunX(left(P), X);
         printPathDaunX(right(P), X);
      }
   }
}

/*procedure printAllPaths( input P:bintree3)
{menampilkan semua jalur yang mungkin dari akar P hingga setiap daun}*/
void printAllPaths (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   if (P != NIL) {
      printf("%c ", info(P));
      if (IsDaun(P)) {
         printf("\n");
      } else {
         printAllPaths(left(P));
         printAllPaths(right(P));
      }
   }
}

/* function NbElmTree(P:bintree3) --> integer
{ menghitung banyaknya elemen bintree3 P} */
int NbElmTree (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   if (P == NIL) {
      return 0;
   } else {
      return 1 + NbElmTree(left(P)) + NbElmTree(right(P));
   }
}

/* function NbDaun(P:bintree3)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   if (P == NIL) {
      return 0;
   } else if (IsDaun(P)) {
      return 1;
   } else {
      return NbDaun(left(P)) + NbDaun(right(P));
   }
}

/* function Level(P:bintree3)-> integer
{menghitung tingkat/generasi node pohon P, level akar=1 }*/
int Level (bintree3 P) {
   //Kamus Lokal
   //Algoritma
   if (P == NIL) {
      return 0;
   } else {
      return 1 + Max2(Level(left(P)), Level(right(P)));
   }
}

/*function CountLevelT(P:bintree3, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevelT (bintree3 P, int T) {
   //Kamus Lokal
   //Algoritma
   if (P == NIL) {
      return 0;
   } else if (T == 0) {
      return 1;
   } else {
      return CountLevelT(left(P), T - 1) + CountLevelT(right(P), T - 1);
   }
}

// /*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*procedure Pconcat( input/output Asli:list1, input Tambahan:list1) */
/*{I.S:- ; F.S: list Asli berubah karena disambung list Tambahan}*/
/*{menyambung list Tambahan ke belakang list Asli}*/
void Pconcat (List1 *Asli, List1 Tambahan) {
    address P;
    
    if (IsEmptyList(Tambahan)) {
        return;
    }
    
    if (IsEmptyList(*Asli)) {
        First(*Asli) = First(Tambahan);
    } else {
        P = First(*Asli);
        while (next(P) != NIL) {
            P = next(P);
        }
        next(P) = First(Tambahan);
    }
}

/*function fconcat( Asli:list1, Tambahan:list1) -> list1 */
/*{membentuk list Baru hasil penyambungan list Tambahan ke belakang list Asli}*/
/*{periksa dampaknya, list Asli tidak boleh berubah }*/
List1 Fconcat (List1 Asli, List1 Tambahan) {
    List1 L;
    address P;
    
    CreateList(&L);

    // Salin Asli
    P = First(Asli);
    while (P != NIL) {
        InsertVLast(&L, info(P)); // Asumsi InsertVLast melakukan alokasi node baru
        P = next(P);
    }
    P = First(Tambahan);
    while (P != NIL) {
        InsertVLast(&L, info(P)); // Asumsi InsertVLast melakukan alokasi node baru
        P = next(P);
    }

    return L;
}

/*function linearPrefix(P:bintree3) -> list1
{menghasilkan list node dari P terurut prefix akar,kiri,kanan}*/
List1 LinearPrefix (bintree3 P) {
    List1 L1, L2, L;
    
    CreateList(&L);
    if (P != NIL) {
        InsertVLast(&L, info(P));
        
        L1 = LinearPrefix(left(P));
        Pconcat(&L, L1);
        
        L2 = LinearPrefix(right(P));
        Pconcat(&L, L2);
    }
    return L;
}
//

/*function linearPosfix(P:bintree3) -> list1
{menghasilkan list node dari P terurut posfix kiri,kanan,akar}*/
List1 LinearPosfix (bintree3 P) {
    List1 L1, L2, L;
    
    CreateList(&L);
    if (P != NIL) {
        L1 = LinearPosfix(left(P));
        Pconcat(&L, L1);
        
        L2 = LinearPosfix(right(P));
        Pconcat(&L, L2);
        
        InsertVLast(&L, info(P));
    }
    return L;
}

/*function linearInfix(P:bintree3) -> list1
{menghasilkan list node dari P terurut infix kiri,akar,kanan}*/
List1 LinearInfix (bintree3 P) {
    List1 L1, L2, L;
    
    CreateList(&L);
    if (P != NIL) {
        L1 = LinearInfix(left(P));
        Pconcat(&L, L1);
        
        InsertVLast(&L, info(P));
        
        L2 = LinearInfix(right(P));
        Pconcat(&L, L2);
    }
    return L;
}

/*function linearBreadthFS(P:bintree3) -> list1
{menghasilkan list node dari P terurut level/tingkat}*/
List1 LinearBreadthFS (bintree3 P){
    List1 L;
    List1 Q; 
    bintree3 node;
    
    CreateList(&L);
    if (P == NIL) return L;
    
    CreateList(&Q);
    InsertVLast(&Q, (infotype)P); 
    
    while (!IsEmptyList(Q)) {
        infotype temp_val;
        DeleteVFirst(&Q, &temp_val); 
        node = (bintree3)temp_val; 
        InsertVLast(&L, info(node)); 
        if (left(node) != NIL) {
            InsertVLast(&Q, (infotype)left(node));
        }
        if (right(node) != NIL) {
            InsertVLast(&Q, (infotype)right(node));
        }
    }
    return L;
}