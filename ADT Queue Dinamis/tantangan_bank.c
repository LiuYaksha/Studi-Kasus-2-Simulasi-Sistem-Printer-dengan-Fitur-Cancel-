#include <stdio.h>
#include "..\..\Header Queue\queue_dinamis.h"

int main() {
    Queue Q;
    int pilihan;
    int nomorAntrian = 1;
    infotype dilayani;

    CreateQueue(&Q);

    do {
        printf("\n=== Sistem Antrian Layanan Pelanggan Bank ===\n");
        printf("1. Ambil Antrian\n");
        printf("2. Proses Antrian\n");
        printf("3. Cetak Antrian\n");
        printf("4. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            printf("[INFO] Pelanggan mengambil antrian nomor: %d\n", nomorAntrian);
            Enqueue(&Q, nomorAntrian);
            nomorAntrian++;
            
            /* Cetak status */
            printf("Kondisi antrian saat ini:\n");
            if (IsEmpty(Q)) {
                printf("- Antrian kosong -\n");
            } else {
                address P = Q.HEAD;
                printf("Front -> ");
                while (P != Nil) {
                    printf("[%d] ", P->info);
                    P = P->next;
                }
                printf("<- Rear\n");
            }
        } else if (pilihan == 2) {
            if (IsEmpty(Q)) {
                printf("[INFO] Antrian kosong, tidak ada yang bisa diproses.\n");
            } else {
                Dequeue(&Q, &dilayani);
                printf("[INFO] Nomor antrian %d sedang diproses.\n", dilayani);
                
                /* Cetak status */
                printf("Kondisi antrian setelah proses:\n");
                if (IsEmpty(Q)) {
                    printf("- Antrian kosong -\n");
                } else {
                    address P = Q.HEAD;
                    printf("Front -> ");
                    while (P != Nil) {
                        printf("[%d] ", P->info);
                        P = P->next;
                    }
                    printf("<- Rear\n");
                }
            }
        } else if (pilihan == 3) {
            printf("\n--- Daftar Antrian Saat Ini ---\n");
            if (IsEmpty(Q)) {
                printf("- Antrian kosong -\n");
            } else {
                address P = Q.HEAD;
                int urutan = 1;
                while (P != Nil) {
                    printf("%d. Nomor Antrian: %d\n", urutan, P->info);
                    P = P->next;
                    urutan++;
                }
            }
        } else if (pilihan == 4) {
            printf("[INFO] Keluar dari program. Terima kasih.\n");
        } else {
            printf("pilihan menu tidak benar, harap masukan kembali pilihan menu yang benar\n");
        }
    } while (pilihan != 4);

    return 0;
}
