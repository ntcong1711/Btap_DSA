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

void timSanVaTran(const Nut *goc, int khoa, int *san, int *coSan,
                  int *tran, int *coTran) {
    while (goc != NULL) {
        if (goc->giaTri == khoa) {
            *san = khoa;
            *tran = khoa;
            *coSan = 1;
            *coTran = 1;
            return;
        }
        if (goc->giaTri < khoa) {
            *san = goc->giaTri;
            *coSan = 1;
            goc = goc->phai;
        } else {
            *tran = goc->giaTri;
            *coTran = 1;
            goc = goc->trai;
        }
    }
}

void giaiPhongCay(Nut *goc) {
    if (goc != NULL) {
        giaiPhongCay(goc->trai);
        giaiPhongCay(goc->phai);
        free(goc);
    }
}

int main(void) {
    printf("Nhap so luong khoa, cac khoa, roi gia tri can tim floor va ceil:\n");
    int soLuong = docSoLuong();
    Nut *goc = taoCay(soLuong);
    int khoa = docSo();
    int san = 0;
    int tran = 0;
    int coSan = 0;
    int coTran = 0;

    timSanVaTran(goc, khoa, &san, &coSan, &tran, &coTran);
    if (coSan) {
        printf("Floor cua %d la %d.\n", khoa, san);
    } else {
        printf("Khong co floor cho %d.\n", khoa);
    }
    if (coTran) {
        printf("Ceil cua %d la %d.\n", khoa, tran);
    } else {
        printf("Khong co ceil cho %d.\n", khoa);
    }
    giaiPhongCay(goc);
    return 0;
}
