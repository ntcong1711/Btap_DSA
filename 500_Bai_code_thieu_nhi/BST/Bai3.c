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

Nut *nutNhoNhat(Nut *goc) {
    while (goc->trai != NULL) {
        goc = goc->trai;
    }
    return goc;
}

Nut *xoaKhoa(Nut *goc, int khoa) {
    if (goc == NULL) {
        return NULL;
    }
    if (khoa < goc->giaTri) {
        goc->trai = xoaKhoa(goc->trai, khoa);
    } else if (khoa > goc->giaTri) {
        goc->phai = xoaKhoa(goc->phai, khoa);
    } else if (goc->trai == NULL) {
        Nut *conPhai = goc->phai;
        free(goc);
        return conPhai;
    } else if (goc->phai == NULL) {
        Nut *conTrai = goc->trai;
        free(goc);
        return conTrai;
    } else {
        Nut *keTiep = nutNhoNhat(goc->phai);
        goc->giaTri = keTiep->giaTri;
        goc->phai = xoaKhoa(goc->phai, keTiep->giaTri);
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
    printf("Nhap so luong khoa, cac khoa, roi khoa can xoa:\n");
    int soLuong = docSoLuong();
    Nut *goc = taoCay(soLuong);
    int khoa = docSo();
    goc = xoaKhoa(goc, khoa);

    printf("BST sau khi xoa (inorder): ");
    duyetInorder(goc);
    printf("\n");
    giaiPhongCay(goc);
    return 0;
}
