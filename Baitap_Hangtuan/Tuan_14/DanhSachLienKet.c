#include <stdio.h>
#include <stdlib.h>

#define SO_DINH 11

static const char *TEN_DINH[SO_DINH] = {
    "Ha Noi",      /* 0 */
    "Hai Duong",   /* 1 */
    "Hung Yen",    /* 2 */
    "Phu Ly",      /* 3 */
    "Hoa Binh",    /* 4 */
    "Son Tay",     /* 5 */
    "Thai Nguyen", /* 6 */
    "Bac Ninh",    /* 7 */
    "Bac Giang",   /* 8 */
    "Uong Bi",     /* 9 */
    "Hai Phong"    /* 10 */
};

typedef struct Nut {
    int dinh;
    struct Nut *tiep;
} Nut;

void khoiTaoDanhSach(Nut *danhSachKe[SO_DINH]) {
    for (int i = 0; i < SO_DINH; i++) {
        danhSachKe[i] = NULL;
    }
}

void themCanhDanhSach(Nut *danhSachKe[SO_DINH], int u, int v) {
    Nut *nut1 = (Nut *)malloc(sizeof(Nut));
    if (nut1 != NULL) {
        nut1->dinh = v;
        nut1->tiep = danhSachKe[u];
        danhSachKe[u] = nut1;
    }

    Nut *nut2 = (Nut *)malloc(sizeof(Nut));
    if (nut2 != NULL) {
        nut2->dinh = u;
        nut2->tiep = danhSachKe[v];
        danhSachKe[v] = nut2;
    }
}

void inDanhSachKe(Nut *danhSachKe[SO_DINH]) {
    printf("Danh sach ke:\n");
    for (int i = 0; i < SO_DINH; i++) {
        printf("%s: ", TEN_DINH[i]);
        for (Nut *p = danhSachKe[i]; p != NULL; p = p->tiep) {
            printf("%s", TEN_DINH[p->dinh]);
            if (p->tiep != NULL) {
                printf(" -> ");
            }
        }
        printf("\n");
    }
}

void duyetBFSDanhSach(Nut *danhSachKe[SO_DINH], int dinhBatDau) {
    int daTham[SO_DINH] = {0};
    int hangDoi[SO_DINH];
    int dau = 0, cuoi = 0;

    daTham[dinhBatDau] = 1;
    hangDoi[cuoi++] = dinhBatDau;

    printf("BFS (Danh sach lien ket) tu %s: ", TEN_DINH[dinhBatDau]);
    while (dau < cuoi) {
        int u = hangDoi[dau++];
        printf("%s", TEN_DINH[u]);

        for (Nut *p = danhSachKe[u]; p != NULL; p = p->tiep) {
            int v = p->dinh;
            if (!daTham[v]) {
                daTham[v] = 1;
                hangDoi[cuoi++] = v;
            }
        }
        if (dau < cuoi) {
            printf(" -> ");
        }
    }
    printf("\n");
}

void giaiPhongDanhSach(Nut *danhSachKe[SO_DINH]) {
    for (int i = 0; i < SO_DINH; i++) {
        Nut *hienTai = danhSachKe[i];
        while (hienTai != NULL) {
            Nut *tam = hienTai;
            hienTai = hienTai->tiep;
            free(tam);
        }
        danhSachKe[i] = NULL;
    }
}

int main(void) {
    Nut *danhSachKe[SO_DINH];
    khoiTaoDanhSach(danhSachKe);

    const int danhSachCanh[][2] = {
        {0, 1},  /* D1: Ha Noi - Hai Duong */
        {1, 2},  /* D2: Hai Duong - Hung Yen */
        {2, 3},  /* D3: Hung Yen - Phu Ly */
        {3, 0},  /* D4: Phu Ly - Ha Noi */
        {0, 4},  /* D5: Ha Noi - Hoa Binh */
        {0, 5},  /* D6: Ha Noi - Son Tay */
        {0, 6},  /* D7: Ha Noi - Thai Nguyen */
        {0, 7},  /* D8: Ha Noi - Bac Ninh */
        {7, 8},  /* D9: Bac Ninh - Bac Giang */
        {8, 9},  /* D10: Bac Giang - Uong Bi */
        {7, 9},  /* D11: Bac Ninh - Uong Bi */
        {9, 10}, /* D12: Uong Bi - Hai Phong */
        {1, 10}  /* D13: Hai Duong - Hai Phong */
    };
    int soCanh = (int)(sizeof(danhSachCanh) / sizeof(danhSachCanh[0]));

    for (int i = 0; i < soCanh; i++) {
        themCanhDanhSach(danhSachKe, danhSachCanh[i][0], danhSachCanh[i][1]);
    }

    inDanhSachKe(danhSachKe);
    duyetBFSDanhSach(danhSachKe, 0); /* Bat dau tu Ha Noi */

    giaiPhongDanhSach(danhSachKe);
    return 0;
}