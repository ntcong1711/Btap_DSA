#include <stdio.h>
#include <stdlib.h>

typedef struct Nut {
    int giaTri;
    struct Nut *trai;
    struct Nut *phai;
} Nut;

Nut *taoCay(void) {
    int giaTri;
    if (scanf("%d", &giaTri) != 1) {
        fprintf(stderr, "Loi: khong doc duoc gia tri nut.\n");
        exit(EXIT_FAILURE);
    }
    if (giaTri == -1) {
        return NULL;
    }

    Nut *nut = malloc(sizeof(*nut));
    if (nut == NULL) {
        perror("Khong du bo nho");
        exit(EXIT_FAILURE);
    }
    nut->giaTri = giaTri;
    nut->trai = taoCay();
    nut->phai = taoCay();
    return nut;
}

size_t demNut(const Nut *cay) {
    if (cay == NULL) {
        return 0;
    }
    return 1 + demNut(cay->trai) + demNut(cay->phai);
}

void duyetNgoaiVao(const Nut *cay) {
    size_t soNut = demNut(cay);
    if (soNut == 0) {
        return;
    }

    const Nut **hangDoi = malloc(soNut * sizeof(*hangDoi));
    const Nut **muc = malloc(soNut * sizeof(*muc));
    if (hangDoi == NULL || muc == NULL) {
        perror("Khong du bo nho");
        free(hangDoi);
        free(muc);
        exit(EXIT_FAILURE);
    }

    size_t dau = 0;
    size_t cuoi = 0;
    hangDoi[cuoi++] = cay;
    while (dau < cuoi) {
        size_t soNutTrongMuc = cuoi - dau;
        for (size_t i = 0; i < soNutTrongMuc; i++) {
            const Nut *nut = hangDoi[dau + i];
            muc[i] = nut;
            if (nut->trai != NULL) {
                hangDoi[cuoi++] = nut->trai;
            }
            if (nut->phai != NULL) {
                hangDoi[cuoi++] = nut->phai;
            }
        }

        size_t trai = 0;
        size_t phai = soNutTrongMuc;
        while (trai < phai) {
            printf("%d ", muc[trai++]->giaTri);
            if (trai < phai) {
                printf("%d ", muc[--phai]->giaTri);
            }
        }
        dau += soNutTrongMuc;
    }

    free(hangDoi);
    free(muc);
}

void giaiPhongCay(Nut *cay) {
    if (cay != NULL) {
        giaiPhongCay(cay->trai);
        giaiPhongCay(cay->phai);
        free(cay);
    }
}

int main(void) {
    printf("Nhap cay theo thu tu tien tu (-1 la cay rong):\n");
    Nut *cay = taoCay();
    printf("Thu tu cac nut tu ngoai vao trong theo tung muc: ");
    duyetNgoaiVao(cay);
    printf("\n");
    giaiPhongCay(cay);
    return 0;
}
