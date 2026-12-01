#include <limits.h>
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

Nut *taoCay(void) {
    int giaTri = docSo();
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

int laBST(const Nut *goc, long long nhoNhat, long long lonNhat) {
    if (goc == NULL) {
        return 1;
    }
    if (goc->giaTri <= nhoNhat || goc->giaTri >= lonNhat) {
        return 0;
    }
    return laBST(goc->trai, nhoNhat, goc->giaTri) &&
           laBST(goc->phai, goc->giaTri, lonNhat);
}

void giaiPhongCay(Nut *goc) {
    if (goc != NULL) {
        giaiPhongCay(goc->trai);
        giaiPhongCay(goc->phai);
        free(goc);
    }
}

int main(void) {
    printf("Nhap cay theo thu tu tien tu (-1 la cay rong):\n");
    Nut *goc = taoCay();
    if (laBST(goc, LLONG_MIN, LLONG_MAX)) {
        printf("Cay la BST.\n");
    } else {
        printf("Cay khong phai la BST.\n");
    }
    giaiPhongCay(goc);
    return 0;
}
