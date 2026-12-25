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

void chenThuTu(Nut **dau, int giaTri) {
    while (*dau != NULL && (*dau)->giaTri <= giaTri) {
        dau = &(*dau)->keTiep;
    }
    Nut *nut = taoNut(giaTri);
    nut->keTiep = *dau;
    *dau = nut;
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
    printf("Nhap so luong khoa cua danh sach da sap xep, cac khoa, roi khoa moi:\n");
    int soLuong = docSoLuong();
    Nut *danhSach = NULL;
    for (int i = 0; i < soLuong; i++) {
        chenThuTu(&danhSach, docSo());
    }
    int khoaMoi = docSo();
    chenThuTu(&danhSach, khoaMoi);

    printf("Danh sach sau khi chen dung thu tu: ");
    inDanhSach(danhSach);
    printf("\n");
    giaiPhongDanhSach(danhSach);
    return 0;
}
