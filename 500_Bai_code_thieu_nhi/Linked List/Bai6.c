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

void chenCuoi(Nut **dau, int giaTri) {
    Nut *nut = taoNut(giaTri);
    if (*dau == NULL) {
        *dau = nut;
        return;
    }
    Nut *cuoi = *dau;
    while (cuoi->keTiep != NULL) {
        cuoi = cuoi->keTiep;
    }
    cuoi->keTiep = nut;
}

void xoaDanhSach(Nut **dau) {
    while (*dau != NULL) {
        Nut *nutXoa = *dau;
        *dau = nutXoa->keTiep;
        free(nutXoa);
    }
}

int main(void) {
    printf("Nhap so luong nut, sau do nhap cac gia tri:\n");
    int soLuong = docSoLuong();
    Nut *danhSach = NULL;
    for (int i = 0; i < soLuong; i++) {
        chenCuoi(&danhSach, docSo());
    }

    xoaDanhSach(&danhSach);
    printf("Da xoa danh sach; con tro dau hien la %s.\n",
           danhSach == NULL ? "NULL" : "khong NULL");
    return 0;
}
