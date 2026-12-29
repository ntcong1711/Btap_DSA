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

void chenCuoi(Nut **dau, Nut **cuoi, int giaTri) {
    Nut *nut = taoNut(giaTri);
    if (*dau == NULL) {
        *dau = nut;
    } else {
        (*cuoi)->keTiep = nut;
    }
    *cuoi = nut;
}

void tachDanhSach(Nut *dau, Nut **dauTruoc, Nut **dauSau) {
    if (dau == NULL) {
        *dauTruoc = NULL;
        *dauSau = NULL;
        return;
    }

    Nut *cham = dau;
    Nut *nhanh = dau->keTiep;
    while (nhanh != NULL) {
        nhanh = nhanh->keTiep;
        if (nhanh != NULL) {
            cham = cham->keTiep;
            nhanh = nhanh->keTiep;
        }
    }

    *dauTruoc = dau;
    *dauSau = cham->keTiep;
    cham->keTiep = NULL;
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
    Nut *danhSach = NULL;
    Nut *cuoi = NULL;
    for (int i = 0; i < soLuong; i++) {
        chenCuoi(&danhSach, &cuoi, docSo());
    }
    Nut *dauTruoc;
    Nut *dauSau;
    tachDanhSach(danhSach, &dauTruoc, &dauSau);

    printf("Nua truoc: ");
    inDanhSach(dauTruoc);
    printf("\nNua sau: ");
    inDanhSach(dauSau);
    printf("\n");
    giaiPhongDanhSach(dauTruoc);
    giaiPhongDanhSach(dauSau);
    return 0;
}
