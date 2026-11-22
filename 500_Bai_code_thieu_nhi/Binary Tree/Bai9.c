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

void duyetLevelOrderNguoc(const Nut *cay) {
    size_t soNut = demNut(cay);
    if (soNut == 0) {
        return;
    }

    const Nut **hangDoi = malloc(soNut * sizeof(*hangDoi));
    size_t *batDauMuc = malloc(soNut * sizeof(*batDauMuc));
    size_t *soNutMuc = malloc(soNut * sizeof(*soNutMuc));
    if (hangDoi == NULL || batDauMuc == NULL || soNutMuc == NULL) {
        perror("Khong du bo nho");
        free(hangDoi);
        free(batDauMuc);
        free(soNutMuc);
        exit(EXIT_FAILURE);
    }

    size_t dau = 0;
    size_t cuoi = 0;
    size_t soMuc = 0;
    hangDoi[cuoi++] = cay;
    while (dau < cuoi) {
        size_t ketThucMuc = cuoi;
        batDauMuc[soMuc] = dau;
        soNutMuc[soMuc] = ketThucMuc - dau;
        soMuc++;

        while (dau < ketThucMuc) {
            const Nut *nut = hangDoi[dau++];
            if (nut->trai != NULL) {
                hangDoi[cuoi++] = nut->trai;
            }
            if (nut->phai != NULL) {
                hangDoi[cuoi++] = nut->phai;
            }
        }
    }

    for (size_t muc = soMuc; muc > 0; muc--) {
        size_t viTriMuc = muc - 1;
        size_t ketThucMuc = batDauMuc[viTriMuc] + soNutMuc[viTriMuc];
        for (size_t i = batDauMuc[viTriMuc]; i < ketThucMuc; i++) {
            printf("%d ", hangDoi[i]->giaTri);
        }
    }

    free(hangDoi);
    free(batDauMuc);
    free(soNutMuc);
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
    printf("Duyet level order nguoc: ");
    duyetLevelOrderNguoc(cay);
    printf("\n");
    giaiPhongCay(cay);
    return 0;
}
