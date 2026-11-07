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

int chieuCao(const Nut *cay) {
    if (cay == NULL) {
        return 0;
    }
    int chieuCaoTrai = chieuCao(cay->trai);
    int chieuCaoPhai = chieuCao(cay->phai);
    return 1 + (chieuCaoTrai > chieuCaoPhai ? chieuCaoTrai : chieuCaoPhai);
}

void giaiPhongCay(Nut *cay) {
    if (cay != NULL) {
        giaiPhongCay(cay->trai);
        giaiPhongCay(cay->phai);
        free(cay);
    }
}

int main(void) {
    printf("Nhap cay theo thu tu tien tu (-1 la cay rong):\n");
    Nut *cay = taoCay();
    printf("Chieu cao cua cay la: %d\n", chieuCao(cay));
    giaiPhongCay(cay);
    return 0;
}
