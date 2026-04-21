/*==============================================================*/
/* File        : stack_dinamis.c                                */
/* Deskripsi   : Body ADT Stack dengan alokasi dinamis          */
/*==============================================================*/

#include "stack_dinamis.h"

/* Konstruktor */
/* I.S. sembarang */
/* F.S. Stack kosong dengan TOP = NULL */
void CreateStack(Stack *S) {
    S->TOP = Nil;
}

/* Validator */
/* Mengirim true jika stack kosong, sebaliknya false jika tidak kosong */
boolean IsStackEmpty(Stack S) {
    return (S.TOP == Nil);
}

/* Getter */
/* Mengirim nilai info elemen teratas stack */
infotype Top(Stack S) {
    return S.TOP->info;
}

/* Operasi Linked List */
/* Menambahkan elemen X sebagai elemen pertama (insert first) */
/* I.S. Stack terdefinisi */
/* F.S. Elemen X ditambahkan sebagai TOP */
void InsertFirst(Stack *S, infotype X) {
    address P = (address) malloc(sizeof(ElmtList));
    if (P != Nil) {
        P->info = X;
        P->next = S->TOP;
        S->TOP = P;
    }
}

/* Menghapus elemen pertama (delete first), sekaligus mengambil nilai info elemen yang dihapus */
/* I.S. Stack tidak kosong */
/* F.S. Elemen TOP dihapus dan disimpan di X */
void DeleteFirst(Stack *S, infotype *X) {
    if (!IsStackEmpty(*S)) {
        address P = S->TOP;
        *X = P->info;
        S->TOP = P->next;
        free(P);
    }
}

/* Operator menambahkan elemen ke dalam stack*/
/* I.S. Stack terdefinisi */
/* F.S. Elemen X ditambahkan sebagai TOP */
void Push(Stack *S, infotype X) {
    InsertFirst(S, X);
}

/* Operator menghapus elemen dari stack, sekaligus mengambil nilai info elemen yang dihapus*/
/* I.S. Stack tidak kosong */
/* F.S. Elemen TOP dihapus dan disimpan di X */
void Pop(Stack *S, infotype *X) {
    DeleteFirst(S, X);
}
