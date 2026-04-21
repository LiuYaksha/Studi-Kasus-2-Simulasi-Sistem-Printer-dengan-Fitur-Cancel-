/* File        : main_stack_dinamis.c                   */
/* Deskripsi   : Driver / main program untuk ADT Stack  */

#include "stack_dinamis.h"
#include <stdio.h>

int main() {
    /* Kamus Lokal */
    Stack MyStack;
    infotype isi;

    /* Program */
    CreateStack(&MyStack);

    // Aksi mahasiswa untuk implementasi studi kasus ilustrasi praktikum
    printf("Push 'a'\n"); Push(&MyStack, 'a');
    printf("Push 'b'\n"); Push(&MyStack, 'b');
    printf("Push 'c'\n"); Push(&MyStack, 'c');
    Pop(&MyStack, &isi); printf("Pop -> '%c'\n", isi);
    printf("Push 'd'\n"); Push(&MyStack, 'd');
    printf("Push 'e'\n"); Push(&MyStack, 'e');
    Pop(&MyStack, &isi); printf("Pop -> '%c'\n", isi);
    Pop(&MyStack, &isi); printf("Pop -> '%c'\n", isi);
    Pop(&MyStack, &isi); printf("Pop -> '%c'\n", isi);

    /* Finishing */
    // Pastikan List di Dealokasi setelah manipulasi elemen selesai
    while (!IsEmpty(MyStack)) {
        Pop(&MyStack, &isi);
    }
    
    return 0;
}
