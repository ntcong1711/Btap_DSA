#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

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

int cungBST(const int *day1, const int *day2, int soLuong,
            long long nhoNhat, long long lonNhat) {
    int viTri1 = 0;
    int viTri2 = 0;
    while (viTri1 < soLuong &&
           (day1[viTri1] <= nhoNhat || day1[viTri1] >= lonNhat)) {
        viTri1++;
    }
    while (viTri2 < soLuong &&
           (day2[viTri2] <= nhoNhat || day2[viTri2] >= lonNhat)) {
        viTri2++;
    }

    if (viTri1 == soLuong || viTri2 == soLuong) {
        return viTri1 == soLuong && viTri2 == soLuong;
    }
    if (day1[viTri1] != day2[viTri2]) {
        return 0;
    }
    int goc = day1[viTri1];
    return cungBST(day1, day2, soLuong, nhoNhat, goc) &&
           cungBST(day1, day2, soLuong, goc, lonNhat);
}

int main(void) {
    printf("Nhap so luong khoa, day thu nhat, roi day thu hai:\n");
    int soLuong = docSoLuong();
    int *day1 = NULL;
    int *day2 = NULL;
    if (soLuong > 0) {
        day1 = malloc((size_t)soLuong * sizeof(*day1));
        day2 = malloc((size_t)soLuong * sizeof(*day2));
        if (day1 == NULL || day2 == NULL) {
            perror("Khong du bo nho");
            free(day1);
            free(day2);
            return EXIT_FAILURE;
        }
    }
    for (int i = 0; i < soLuong; i++) {
        day1[i] = docSo();
    }
    for (int i = 0; i < soLuong; i++) {
        day2[i] = docSo();
    }

    if (cungBST(day1, day2, soLuong, LLONG_MIN, LLONG_MAX)) {
        printf("Hai day tao cung mot BST.\n");
    } else {
        printf("Hai day tao hai BST khac nhau.\n");
    }
    free(day1);
    free(day2);
    return 0;
}
