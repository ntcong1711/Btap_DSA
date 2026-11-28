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

int soSanhSo(const void *a, const void *b) {
    int soA = *(const int *)a;
    int soB = *(const int *)b;
    return (soA > soB) - (soA < soB);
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

Nut *xayCayCanBang(const int *mang, int trai, int phai) {
    if (trai >= phai) {
        return NULL;
    }
    int giua = trai + (phai - trai) / 2;
    Nut *goc = taoNut(mang[giua]);
    goc->trai = xayCayCanBang(mang, trai, giua);
    goc->phai = xayCayCanBang(mang, giua + 1, phai);
    return goc;
}

void duyetInorder(const Nut *goc) {
    if (goc != NULL) {
        duyetInorder(goc->trai);
        printf("%d ", goc->giaTri);
        duyetInorder(goc->phai);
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
    printf("Nhap so luong khoa, sau do nhap cac khoa:\n");
    int soLuong = docSo();
    if (soLuong < 0) {
        fprintf(stderr, "Loi: so luong khong duoc am.\n");
        return EXIT_FAILURE;
    }

    int *mang = NULL;
    if (soLuong > 0) {
        mang = malloc((size_t)soLuong * sizeof(*mang));
        if (mang == NULL) {
            perror("Khong du bo nho");
            return EXIT_FAILURE;
        }
    }
    for (int i = 0; i < soLuong; i++) {
        mang[i] = docSo();
    }

    if (soLuong > 1) {
        qsort(mang, (size_t)soLuong, sizeof(*mang), soSanhSo);
    }
    int soKhoaKhacNhau = 0;
    for (int i = 0; i < soLuong; i++) {
        if (i == 0 || mang[i] != mang[i - 1]) {
            mang[soKhoaKhacNhau++] = mang[i];
        }
    }

    Nut *goc = xayCayCanBang(mang, 0, soKhoaKhacNhau);
    printf("Cac khoa cua BST can bang (inorder): ");
    duyetInorder(goc);
    printf("\n");
    giaiPhongCay(goc);
    free(mang);
    return 0;
}
