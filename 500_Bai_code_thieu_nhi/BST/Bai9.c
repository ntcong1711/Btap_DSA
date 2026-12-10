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

size_t demNut(const Nut *goc) {
    if (goc == NULL) {
        return 0;
    }
    return 1 + demNut(goc->trai) + demNut(goc->phai);
}

void ghiInorder(const Nut *goc, int *mang, size_t *viTri) {
    if (goc != NULL) {
        ghiInorder(goc->trai, mang, viTri);
        mang[(*viTri)++] = goc->giaTri;
        ghiInorder(goc->phai, mang, viTri);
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
    printf("Nhap so luong khoa, cac khoa, roi vi tri k:\n");
    int soLuong = docSoLuong();
    Nut *goc = taoCay(soLuong);
    int viTri = docSo();
    size_t soNut = demNut(goc);

    if (viTri < 1 || (size_t)viTri > soNut) {
        printf("k nam ngoai khoang hop le.\n");
    } else {
        int *mang = malloc(soNut * sizeof(*mang));
        if (mang == NULL) {
            perror("Khong du bo nho");
            giaiPhongCay(goc);
            return EXIT_FAILURE;
        }
        size_t chiSo = 0;
        ghiInorder(goc, mang, &chiSo);
        printf("Phan tu thu %d nho nhat: %d\n", viTri, mang[viTri - 1]);
        printf("Phan tu thu %d lon nhat: %d\n", viTri, mang[soNut - (size_t)viTri]);
        free(mang);
    }
    giaiPhongCay(goc);
    return 0;
}
