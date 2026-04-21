/*==============================================================*/
/* File        : stack_dinamis.h                                */
/* Deskripsi   : ADT Stack dengan alokasi dinamis (linked list) */
/*               Stack bersifat LIFO (Last In First Out)        */
/* Dibuat oleh : Asri Maspupah                              */
/* Tanggal     : 31 Maret 2026                                  */
/*==============================================================*/

#ifndef STACK_DINAMIS_H
#define STACK_DINAMIS_H

#include "boolean.h"
#include <stdlib.h>
#define Nil NULL
#define AddressTop(S) (S)->TOP /* Penunjuk alamat TOP */

/* Definisi tipe elemen */
typedef char* infotype;

/* Definisi pointer ke node */
typedef struct tElmt *address;

/* Definisi node */
typedef struct tElmt {
    infotype info; /* data */
    address next;  /* pointer ke elemen berikutnya */
} ElmtList;

/* Definisi Stack */
typedef struct {
    address TOP; /* pointer ke elemen teratas */
} Stack;

/*==============================================================*/
/*                      PROTOTYPE                               */
/*==============================================================*/

/* Konstruktor */
/* I.S. sembarang */
/* F.S. Stack kosong dengan TOP = NULL */
void CreateStack(Stack *S);

/* Validator */
/* Mengirim true jika stack kosong, sebaliknya false jika tidak kosong */
boolean IsStackEmpty(Stack S);

/* Getter */
/* Mengirim nilai info elemen teratas stack */
infotype Top(Stack S);

/* Operasi Linked List */
/* Menambahkan elemen X sebagai elemen pertama (insert first) */
/* I.S. Stack terdefinisi */
/* F.S. Elemen X ditambahkan sebagai TOP */
void InsertFirst(Stack *S, infotype X);

/* Menghapus elemen pertama (delete first), sekaligus mengambil nilai info elemen yang dihapus */
/* I.S. Stack tidak kosong */
/* F.S. Elemen TOP dihapus dan disimpan di X */
void DeleteFirst(Stack *S, infotype *X);

/* Operator menambahkan elemen ke dalam stack*/
/* I.S. Stack terdefinisi */
/* F.S. Elemen X ditambahkan sebagai TOP */
void Push(Stack *S, infotype X);

/* Operator menghapus elemen ke dalam stack, sekaligus mengambil nilai info elemen yang dihapus*/
/* I.S. Stack tidak kosong */
/* F.S. Elemen TOP dihapus dan disimpan di X */
void Pop(Stack *S, infotype *X);

#endif