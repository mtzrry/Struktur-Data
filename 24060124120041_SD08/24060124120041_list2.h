/* File : List2.h */
/* Deskripsi : ADT list berkait SIRKULAR dengan representasi fisik pointer */
/* NIM & Nama : 24060124120041/Nawaal Hanif Mumtaz A. */
/* Tanggal : 13 November 2025 */
#ifndef LIST2_H
#define LIST2_H

#define NIL NULL
#define First(L) (L).First 
#define info(P)  (P)->info
#define next(P)  (P)->next 

typedef enum {false, true} boolean;
/* typedef infotype = character */
typedef char infotype; /* elemen bertipe character */
/* typedef address = pointer to Elm */
typedef struct tElm* address; 
/* Representasi address dengan pointer */
/* typedef Elm =< info:infotype, next:address > */
typedef struct tElm 
{ infotype info;
  address  next;
} Elm;
/* DEFINISI LIST SIRKULAR: Next(last)=First(L))*/
/* typedef List2 =< First:address>*/
typedef struct { address First; } List2;

#endif