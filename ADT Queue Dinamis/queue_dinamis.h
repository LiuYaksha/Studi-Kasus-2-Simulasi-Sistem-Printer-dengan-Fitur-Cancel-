/*==============================================================*/
/* File        : queue_dinamis.h                                */
/* Deskripsi   : ADT Queue dengan alokasi dinamis (linked list) */
/*               Queue bersifat FIFO (First In First Out)       */
/* Dibuat oleh : Asri Maspupah                                  */
/* Tanggal     : 31 Maret 2026                                  */
/*==============================================================*/

#ifndef QUEUE_DINAMIS_H
#define QUEUE_DINAMIS_H

#include "../Header Stack Dinamis/boolean.h"
#include <stdlib.h>
#define Nil NULL
#define AddressHead(Q) (Q)->HEAD /* Penunjuk alamat Front */
#define AddressTail(Q) (Q)->TAIL /* Penunjuk alamat Rear */

/* Definisi tipe elemen */
typedef char* infotype;

/* Definisi pointer */
typedef struct tElmt *address;

/* Definisi node */
typedef struct tElmt {
    infotype info; /* data */
    address next;  /* pointer ke elemen berikutnya */
} ElmtList;

/* Definisi Queue */
typedef struct {
    address HEAD; /* pointer ke elemen depan (Front)*/
    address TAIL; /* pointer ke elemen belakang (Rear) */
} Queue;

/*==============================================================*/
/*                      PROTOTYPE                               */
/*==============================================================*/

/* Konstruktor */
/* I.S. sembarang */
/* F.S. Queue kosong dengan HEAD = NULL dan TAIL = NULL */
void CreateQueue(Queue *Q);

/* Validator */
/* Mengirim true jika queue kosong, sebaliknya false jika tidak kosong */
boolean IsQueueEmpty(Queue Q);

/* Getter */
/* Mengirim nilai info elemen terdepan (HEAD) */
infotype Front(Queue Q);

/*mengirimkan banyaknya elemen Queue*/
int NBElmt(Queue Q);

/* Operator */
/* I.S. Queue terdefinisi */
/* F.S. Elemen X ditambahkan di belakang (TAIL) */
void Enqueue(Queue *Q, infotype X);

/* I.S. Queue tidak kosong */
/* F.S. Elemen HEAD dihapus dan disimpan di X */
void Dequeue(Queue *Q, infotype *X);

#endif