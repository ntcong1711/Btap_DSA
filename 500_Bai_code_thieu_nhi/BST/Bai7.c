#include <stdio.h>
#include <stdlib.h>

typedef struct Nut {
    int giaTri;
    struct Nut *trai;
    struct Nut *phai;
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
    nut->trai = NULL;
    nut->phai = NULL;
    return nut;
}

void chen(Nut **goc, int giaTri) {
    while (*goc != NULL) {
        if (giaTri < (*goc)->giaTri) {
            goc = &(*goc)->trai;
        } else if (giaTri > (*goc)->giaTri) {
            goc = &(*goc)->phai;
        } else {
            return;
        }
    }
    *goc = taoNut(giaTri);
}

Nut *taoCay(int soLuong) {
    Nut *goc = NULL;
    for (int i = 0; i < soLuong; i++) {
        chen(&goc, docSo());
    }
    return goc;
}

int timTienNhiem(const Nut *goc, int khoa, int *tienNhiem) {
    int timThay = 0;
    while (goc != NULL) {
        if (khoa > goc->giaTri) {
            *tienNhiem = goc->giaTri;
            timThay = 1;
            goc = goc->phai;
        } else {
            goc = goc->trai;
        }
    }
    return timThay;
}

void giaiPhongCay(Nut *goc) {
    if (goc != NULL) {
        giaiPhongCay(goc->trai);
        giaiPhongCay(goc->phai);
        free(goc);
    }
}

int main(void) {
    printf("Nhap so luong khoa, cac khoa, roi khoa can tim tien nhiem:\n");
    int soLuong = docSoLuong();
    Nut *goc = taoCay(soLuong);
    int khoa = docSo();
    int tienNhiem = 0;

    if (timTienNhiem(goc, khoa, &tienNhiem)) {
        printf("Inorder predecessor cua %d la %d.\n", khoa, tienNhiem);
    } else {
        printf("Khong co inorder predecessor cho %d.\n", khoa);
    }
    giaiPhongCay(goc);
    return 0;
}
