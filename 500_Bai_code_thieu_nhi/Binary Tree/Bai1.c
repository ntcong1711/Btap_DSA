#include <stdio.h>
#include <stdlib.h>

typedef struct Nut {
    int giaTri;
    struct Nut *trai;
    struct Nut *phai;
} Nut;

Nut *taoCay(void) {
    int giaTri;
    if (scanf("%d", &giaTri) != 1) {
        fprintf(stderr, "Loi: khong doc duoc gia tri nut.\n");
        exit(EXIT_FAILURE);
    }
    if (giaTri == -1) {
        return NULL;
    }

    Nut *nut = malloc(sizeof(*nut));
    if (nut == NULL) {
        perror("Khong du bo nho");
        exit(EXIT_FAILURE);
    }
    nut->giaTri = giaTri;
    nut->trai = taoCay();
    nut->phai = taoCay();
    return nut;
}

int haiCayGiongNhau(const Nut *cay1, const Nut *cay2) {
    if (cay1 == NULL && cay2 == NULL) {
        return 1;
    }
    if (cay1 == NULL || cay2 == NULL || cay1->giaTri != cay2->giaTri) {
        return 0;
    }
    return haiCayGiongNhau(cay1->trai, cay2->trai) &&
           haiCayGiongNhau(cay1->phai, cay2->phai);
}

void giaiPhongCay(Nut *cay) {
    if (cay != NULL) {
        giaiPhongCay(cay->trai);
        giaiPhongCay(cay->phai);
        free(cay);
    }
}

int main(void) {
    printf("Nhap cay thu nhat theo thu tu tien tu (-1 la cay rong):\n");
    Nut *cay1 = taoCay();
    printf("Nhap cay thu hai theo thu tu tien tu (-1 la cay rong):\n");
    Nut *cay2 = taoCay();

    if (haiCayGiongNhau(cay1, cay2)) {
        printf("Hai cay giong nhau.\n");
    } else {
        printf("Hai cay khac nhau.\n");
    }

    giaiPhongCay(cay1);
    giaiPhongCay(cay2);
    return 0;
}
