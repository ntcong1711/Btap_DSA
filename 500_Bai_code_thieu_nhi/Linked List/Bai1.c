#include <stdio.h>
#include <stdlib.h>

typedef struct Nut {
    int giaTri;
    struct Nut *keTiep;
} Nut;

int docSo(void) {
    int giaTri;
    if (scanf("%d", &giaTri) != 1) {
        fprintf(stderr, "Loi: khong doc duoc so nguyen.\n");
        exit(EXIT_FAILURE);
    }
    return giaTri;
}

int docSoLuong(void) {
    int soLuong = docSo();
    if (soLuong < 0) {
        fprintf(stderr, "Loi: so luong khong duoc am.\n");
        exit(EXIT_FAILURE);
    }
    return soLuong;
}

Nut *taoNut(int giaTri) {
    Nut *nut = malloc(sizeof(*nut));
    if (nut == NULL) {
        perror("Khong du bo nho");
        exit(EXIT_FAILURE);
    }
    nut->giaTri = giaTri;
    nut->keTiep = NULL;
    return nut;
}

void themCuoi(Nut **dau, Nut **cuoi, int giaTri) {
    Nut *nut = taoNut(giaTri);
    if (*dau == NULL) {
        *dau = nut;
    } else {
        (*cuoi)->keTiep = nut;
    }
    *cuoi = nut;
}

size_t demNut(const Nut *dau) {
    size_t soNut = 0;
    while (dau != NULL) {
        soNut++;
        dau = dau->keTiep;
    }
    return soNut;
}

void inDanhSach(const Nut *dau) {
    while (dau != NULL) {
        printf("%d ", dau->giaTri);
        dau = dau->keTiep;
    }
}

void giaiPhongDanhSach(Nut *dau) {
    while (dau != NULL) {
        Nut *keTiep = dau->keTiep;
        free(dau);
        dau = keTiep;
    }
}

int main(void) {
    printf("Nhap so luong nut, sau do nhap cac gia tri:\n");
    int soLuong = docSoLuong();
    Nut *dau = NULL;
    Nut *cuoi = NULL;
    for (int i = 0; i < soLuong; i++) {
        themCuoi(&dau, &cuoi, docSo());
    }

    printf("Danh sach lien ket: ");
    inDanhSach(dau);
    printf("\nSo nut: %zu\n", demNut(dau));
    giaiPhongDanhSach(dau);
    return 0;
}
