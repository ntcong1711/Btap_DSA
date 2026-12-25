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

int layDau(Nut **dau, int *giaTri) {
    if (*dau == NULL) {
        return 0;
    }
    Nut *nutLay = *dau;
    *giaTri = nutLay->giaTri;
    *dau = nutLay->keTiep;
    free(nutLay);
    return 1;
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
    printf("Nhap so luong nut, cac gia tri, roi so lan lay dau:\n");
    int soLuong = docSoLuong();
    Nut *danhSach = NULL;
    for (int i = 0; i < soLuong; i++) {
        chenCuoi(&danhSach, docSo());
    }
    int soLanLay = docSoLuong();
    for (int i = 0; i < soLanLay; i++) {
        int giaTri;
        if (layDau(&danhSach, &giaTri)) {
            printf("Da lay: %d\n", giaTri);
        } else {
            printf("Danh sach rong, khong con nut de lay.\n");
        }
    }
    printf("Danh sach con lai: ");
    inDanhSach(danhSach);
    printf("\n");
    giaiPhongDanhSach(danhSach);
    return 0;
}
