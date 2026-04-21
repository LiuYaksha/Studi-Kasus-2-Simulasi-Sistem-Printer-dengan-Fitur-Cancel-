#include <stdio.h>
#include "queue_dinamis.h" 

void PrintQueue(Queue Q) {
    address P;
    printf("  Isi Queue  : ");
    if (IsEmpty(Q)) {
        printf("<kosong>\n");
    } else {
        P = Q.HEAD;
        printf("HEAD -> ");
        while (P != Nil) {
            printf("[%c", P->info);
            if (P->next != Nil) {
                printf("|->] -> ");
            } else {
                printf("|NULL]");
            }
            P = P->next;
        }
        printf(" <- TAIL\n");
    }
}

int main() {
    Queue Q;
    infotype elemen;

    printf("============================================\n");
    printf("   Pengujian ADT Queue Dinamis\n");
    printf("   (Sesuai Ilustrasi pada Modul)\n");
    printf("============================================\n\n");

    /* Langkah 1: CreateQueue */
    printf("Langkah 1: CreateQueue(&Q)\n");
    CreateQueue(&Q);
    PrintQueue(Q);

    /* Langkah 2: Enqueue 'a' */
    printf("\nLangkah 2: Enqueue(&Q, 'a')\n");
    Enqueue(&Q, 'a');
    PrintQueue(Q);

    /* Langkah 3: Enqueue 'b' */
    printf("\nLangkah 3: Enqueue(&Q, 'b')\n");
    Enqueue(&Q, 'b');
    PrintQueue(Q);

    /* Langkah 4: Enqueue 'c' */
    printf("\nLangkah 4: Enqueue(&Q, 'c')\n");
    Enqueue(&Q, 'c');
    PrintQueue(Q);

    /* Langkah 5: Dequeue */
    printf("\nLangkah 5: Dequeue(&Q, &elemen)\n");
    Dequeue(&Q, &elemen);
    printf("  Elemen keluar: %c\n", elemen);
    PrintQueue(Q);

    /* Langkah 6: Enqueue 'd' */
    printf("\nLangkah 6: Enqueue(&Q, 'd')\n");
    Enqueue(&Q, 'd');
    PrintQueue(Q);

    /* Langkah 7: Enqueue 'e' */
    printf("\nLangkah 7: Enqueue(&Q, 'e')\n");
    Enqueue(&Q, 'e');
    PrintQueue(Q);

    /* Langkah 8: Dequeue */
    printf("\nLangkah 8: Dequeue(&Q, &elemen)\n");
    Dequeue(&Q, &elemen);
    printf("  Elemen keluar: %c\n", elemen);
    PrintQueue(Q);

    /* Langkah 9: Dequeue */
    printf("\nLangkah 9: Dequeue(&Q, &elemen)\n");
    Dequeue(&Q, &elemen);
    printf("  Elemen keluar: %c\n", elemen);
    PrintQueue(Q);

    /* Langkah 10: Dequeue */
    printf("\nLangkah 10: Dequeue(&Q, &elemen)\n");
    Dequeue(&Q, &elemen);
    printf("  Elemen keluar: %c\n", elemen);
    PrintQueue(Q);

    return 0;
}
