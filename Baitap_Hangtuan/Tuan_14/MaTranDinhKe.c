#include <stdio.h>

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

void khoiTaoMaTran(int maTran[SO_DINH][SO_DINH]) {
    for (int i = 0; i < SO_DINH; i++) {
        for (int j = 0; j < SO_DINH; j++) {
            maTran[i][j] = 0;
        }
    }
}

void themCanhMaTran(int maTran[SO_DINH][SO_DINH], int u, int v) {
    maTran[u][v] = 1;
    maTran[v][u] = 1; /* Do thi vo huong */
}

void inMaTran(int maTran[SO_DINH][SO_DINH]) {
    printf("Ma tran ke (%dx%d):\n", SO_DINH, SO_DINH);
    for (int i = 0; i < SO_DINH; i++) {
        for (int j = 0; j < SO_DINH; j++) {
            printf("%d ", maTran[i][j]);
        }
        printf("\n");
    }
}

void duyetBFSMaTran(int maTran[SO_DINH][SO_DINH], int dinhBatDau) {
    int daTham[SO_DINH] = {0};
    int hangDoi[SO_DINH];
    int dau = 0, cuoi = 0;

    daTham[dinhBatDau] = 1;
    hangDoi[cuoi++] = dinhBatDau;

    printf("BFS (Ma tran ke) tu %s: ", TEN_DINH[dinhBatDau]);
    while (dau < cuoi) {
        int u = hangDoi[dau++];
        printf("%s", TEN_DINH[u]);

        for (int v = 0; v < SO_DINH; v++) {
            if (maTran[u][v] && !daTham[v]) {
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

int main(void) {
    int maTran[SO_DINH][SO_DINH];
    khoiTaoMaTran(maTran);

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
        themCanhMaTran(maTran, danhSachCanh[i][0], danhSachCanh[i][1]);
    }

    inMaTran(maTran);
    duyetBFSMaTran(maTran, 0); /* Bat dau tu Ha Noi */
    return 0;
}