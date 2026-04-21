#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "Header Stack Dinamis/stack_dinamis.h"
#include "ADT Queue Dinamis/queue_dinamis.h"

#define MAX_LEN 128

int main() {
    Queue antrian;
    Stack riwayat;
    infotype doc;
    int pilihan;
    char namaDoc[MAX_LEN];
    CreateStack(&riwayat);
    CreateQueue(&antrian);

    while (1) {
        printf("\n================================\n");
        printf("=== SISTEM PRINTER ===\n");
        printf("================================\n");
        printf("1. Tambah Dokumen\n");
        printf("2. Cetak Dokumen (FIFO)\n");
        printf("3. Cancel Cetak Terakhir\n");
        printf("4. Tampilkan Antrian\n");
        printf("5. Tampilkan Riwayat\n");
        printf("6. Keluar\n");
        printf("================================\n");
        printf("Pilihan: ");
        scanf("%d", &pilihan);
        getchar();

        switch (pilihan) {
            case 1: {
                printf("Masukkan nama dokumen: ");
                fgets(namaDoc, MAX_LEN, stdin);
                namaDoc[strcspn(namaDoc, "\n")] = '\0';  

                if (strlen(namaDoc) > 0) {
                    char *docPtr = (char*)malloc(strlen(namaDoc) + 1);
                    strcpy(docPtr, namaDoc);
                    Enqueue(&antrian, docPtr);
                    printf("Dokumen '%s' ditambahkan ke antrian\n", namaDoc);
                } else {
                    printf("Nama dokumen tidak boleh kosong\n");
                }
                break;
            }

            case 2: {
                if (IsQueueEmpty(antrian)) {
                    printf("Antrian kosong, tidak ada dokumen untuk dicetak\n");
                } else {
                    Dequeue(&antrian, &doc);
                    Push(&riwayat, doc);
                    printf("Dokumen '%s' berhasil dicetak\n", doc);
                }
                break;
            }

            case 3: {
                if (IsStackEmpty(riwayat)) {
                    printf("Riwayat kosong, tidak ada dokumen untuk dibatalkan\n");
                } else {
                    Pop(&riwayat, &doc);
                    printf("Dokumen '%s' dihapus dari riwayat\n", doc);
                    free(doc);
                }
                break;
            }

            case 4: {
                if (IsQueueEmpty(antrian)) {
                    printf("\nAntrian kosong\n");
                } else {
                    printf("\nAntrian : [");
                    address P = antrian.HEAD;
                    while (P != Nil) {
                        printf("%s", P->info);
                        if (P->next != Nil) {
                            printf(" -> ");
                        }
                        P = P->next;
                    }
                    printf("]\n");
                }
                break;
            }

            case 5: {
                if (IsStackEmpty(riwayat)) {
                    printf("\nRiwayat kosong\n");
                } else {
                    printf("\nRiwayat : [");
                    address P = riwayat.TOP;
                    while (P != Nil) {
                        printf("%s", P->info);
                        if (P->next != Nil) {
                            printf(" -> ");
                        }
                        P = P->next;
                    }
                    printf("]\n");
                }
                break;
            }

            case 6: {
                printf("Terima kasih telah menggunakan Sistem Printer\n");
                return 0;
            }

            default:
                printf("Pilihan tidak valid, silakan pilih 1-6\n");
        }
    }

    return 0;
}
