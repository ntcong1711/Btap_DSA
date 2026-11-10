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

void xoaCay(Nut *cay) {
    if (cay != NULL) {
        xoaCay(cay->trai);
        xoaCay(cay->phai);
        free(cay);
    }
}

int main(void) {
    printf("Nhap cay theo thu tu tien tu (-1 la cay rong):\n");
    Nut *cay = taoCay();
    xoaCay(cay);
    printf("Da xoa cay.\n");
    return 0;
}
