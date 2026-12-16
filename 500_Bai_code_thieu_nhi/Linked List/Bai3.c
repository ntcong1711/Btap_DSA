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

int timKiem(const Nut *dau, int khoa) {
    int viTri = 0;
    while (dau != NULL) {
        if (dau->giaTri == khoa) {
            return viTri;
        }
        dau = dau->keTiep;
        viTri++;
    }
    return -1;
}

void xoaGiaTri(Nut **dau, int khoa) {
    while (*dau != NULL && (*dau)->giaTri == khoa) {
        Nut *nutXoa = *dau;
        *dau = nutXoa->keTiep;
        free(nutXoa);
    }
    Nut *hienTai = *dau;
    while (hienTai != NULL && hienTai->keTiep != NULL) {
        if (hienTai->keTiep->giaTri == khoa) {
            Nut *nutXoa = hienTai->keTiep;
            hienTai->keTiep = nutXoa->keTiep;
            free(nutXoa);
        } else {
            hienTai = hienTai->keTiep;
        }
    }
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
    printf("Nhap so luong nut, cac gia tri, roi khoa can tim va xoa:\n");
    int soLuong = docSoLuong();
    Nut *danhSach = NULL;
    for (int i = 0; i < soLuong; i++) {
        chenCuoi(&danhSach, docSo());
    }
    int khoa = docSo();
    int viTri = timKiem(danhSach, khoa);
    if (viTri >= 0) {
        printf("Tim thay %d tai vi tri %d.\n", khoa, viTri);
    } else {
        printf("Khong tim thay %d.\n", khoa);
    }
    xoaGiaTri(&danhSach, khoa);
    printf("Danh sach sau khi xoa khoa: ");
    inDanhSach(danhSach);
    printf("\n");
    giaiPhongDanhSach(danhSach);
    return 0;
}
