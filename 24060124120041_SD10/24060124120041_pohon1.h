/* File : pohon1.h */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal : 27-11-2025*/

#ifndef pohon1_H
#define pohon1_H
#include <stdio.h>
#include <stdlib.h>


#define NIL NULL
#define akar(P)   (P)->info
#define info(P)   (P)->info
#define left(P)   (P)->left 
#define right(P)  (P)->right 
typedef enum { false, true } boolean;
/* typedef infotype = character */
typedef char infotype; /* elemen bertipe character */
/* typedef bintree = pointer to tnode */
typedef struct tnode* bintree; /* Representasi bintree dengan pointer */
/* typedef node =< info:infotype, left:bintree, right:bintree > */
typedef struct tnode 
{ infotype info;
  bintree  left;
  bintree  right;
} node;
/* DEFINISI bintree kosong = NIL = ( ) */

/************************ PROTOTYPE ************************/
/*OPERATOR ALOKASI*/
/****************** Manajemen Memori ******************/
/* function AlokasiTree( E: infotype)-> bintree */
/* {menghasilkan alokasi memori pohon dengan info=E, left=NIL, right=NIL  } */
bintree AlokasiTree(infotype E); //representasi fisik fungsi

#endif