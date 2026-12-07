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

int timKiem(const Nut *goc, int khoa) {
    while (goc != NULL) {
        if (goc->giaTri == khoa) {
            return 1;
        }
        goc = khoa < goc->giaTri ? goc->trai : goc->phai;
    }
    return 0;
}

int timLCA(const Nut *goc, int khoa1, int khoa2) {
    while (goc != NULL) {
        if (khoa1 < goc->giaTri && khoa2 < goc->giaTri) {
            goc = goc->trai;
        } else if (khoa1 > goc->giaTri && khoa2 > goc->giaTri) {
            goc = goc->phai;
        } else {
            return goc->giaTri;
        }
    }
    return 0;
}

void giaiPhongCay(Nut *goc) {
    if (goc != NULL) {
        giaiPhongCay(goc->trai);
        giaiPhongCay(goc->phai);
        free(goc);
    }
}

int main(void) {
    printf("Nhap so luong khoa, cac khoa, roi hai khoa can tim LCA:\n");
    int soLuong = docSoLuong();
    Nut *goc = taoCay(soLuong);
    int khoa1 = docSo();
    int khoa2 = docSo();

    if (!timKiem(goc, khoa1) || !timKiem(goc, khoa2)) {
        printf("Ca hai khoa phai ton tai trong BST.\n");
    } else {
        printf("LCA cua %d va %d la %d.\n", khoa1, khoa2, timLCA(goc, khoa1, khoa2));
    }
    giaiPhongCay(goc);
    return 0;
}
