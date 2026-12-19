#include <stdio.h>
#include <stdlib.h>

#define KICH_THUOC_TOI_DA 100
#define RONG -1

int docSo(void) {
    int giaTri;
    if (scanf("%d", &giaTri) != 1) {
        fprintf(stderr, "Loi: khong doc duoc so nguyen.\n");
        exit(EXIT_FAILURE);
    }
    return giaTri;
}

int main(void) {
    int giaTri[KICH_THUOC_TOI_DA];
    int keTiep[KICH_THUOC_TOI_DA];
    printf("Nhap so luong nut (toi da %d), sau do nhap cac gia tri:\n",
           KICH_THUOC_TOI_DA);
    int soLuong = docSo();
    if (soLuong < 0 || soLuong > KICH_THUOC_TOI_DA) {
        fprintf(stderr, "Loi: so luong nut khong hop le.\n");
        return EXIT_FAILURE;
    }

    for (int i = 0; i < soLuong; i++) {
        giaTri[i] = docSo();
        keTiep[i] = i + 1 < soLuong ? i + 1 : RONG;
    }

    printf("Danh sach lien ket tinh: ");
    int viTri = soLuong == 0 ? RONG : 0;
    while (viTri != RONG) {
        printf("%d ", giaTri[viTri]);
        viTri = keTiep[viTri];
    }
    printf("\n");
    return 0;
}
