#include <stdio.h>
#include <stdlib.h>
#include "queue_dinamis.h"

void CreateQueue(Queue *Q) {
    Q->HEAD = Nil;
    Q->TAIL = Nil;
}

boolean IsQueueEmpty(Queue Q) {
    return (Q.HEAD == Nil && Q.TAIL == Nil);
}

int NBElmt(Queue Q) {
    int count = 0;
    address P = Q.HEAD;
    while (P != Nil) {
        count++;
        P = P->next;
    }
    return count;
}

infotype Front(Queue Q) {
    if (!IsQueueEmpty(Q)) {
        return Q.HEAD->info;
    }
    return '\0';
}

void Enqueue(Queue *Q, infotype X) {
    address P = (address)malloc(sizeof(ElmtList));
    if (P != Nil) {
        P->info = X;
        P->next = Nil;
        if (IsQueueEmpty(*Q)) {
            Q->HEAD = P;
            Q->TAIL = P;
        } else {
            Q->TAIL->next = P;
            Q->TAIL = P;
        }
    } else {
        printf("Alokasi memori gagal\n");
    }
}

void Dequeue(Queue *Q, infotype *X) {
    address P;
    if (!IsQueueEmpty(*Q)) {
        P = Q->HEAD;
        *X = P->info;
        if (Q->HEAD == Q->TAIL) {
            Q->HEAD = Nil;
            Q->TAIL = Nil;
        } else {
            Q->HEAD = P->next;
        }
        free(P);
    } else {
        printf("Queue Kosong\n");
    }
}
