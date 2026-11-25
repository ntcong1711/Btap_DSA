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
    printf("Nhap so luong khoa va cac khoa can chen:\n");
    int soLuong = docSoLuong();
    Nut *goc = taoCay(soLuong);

    printf("Cac khoa sau khi chen (inorder): ");
    duyetInorder(goc);
    printf("\n");
    giaiPhongCay(goc);
    return 0;
}
