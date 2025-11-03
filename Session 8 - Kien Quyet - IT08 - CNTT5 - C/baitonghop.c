#include <stdio.h>

#define MAX 100

void hienThi(int a[], int n) {
    printf("Danh sach hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themPhanTu(int a[], int *n) {
    int x, vt;
    if (*n >= MAX) {
        printf("Mang da day!\n");
        return;
    }
    printf("Nhap gia tri can them: ");
    scanf("%d", &x);
    printf("Nhap vi tri muon them (0 -> %d): ", *n);
    scanf("%d", &vt);

    if (vt < 0 || vt > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > vt; i--) {
        a[i] = a[i - 1];
    }
    a[vt] = x;
    (*n)++;
}

void xoaPhanTu(int a[], int *n) {
    int vt;
    printf("Nhap vi tri muon xoa (0 -> %d): ", *n - 1);
    scanf("%d", &vt);

    if (vt < 0 || vt >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = vt; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

void capNhat(int a[], int n) {
    int vt, gt;
    printf("Nhap vi tri can cap nhat (0 -> %d): ", n - 1);
    scanf("%d", &vt);

    if (vt < 0 || vt >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &gt);
    a[vt] = gt;
}

void timKiem(int a[], int n) {
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay phan tu %d trong mang!\n", x);
    }
}

int main() {
    int a[MAX], n = 0, chon;

    do {
        printf("\n---------- Quan ly danh sach so nguyen ----------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Thoat chuong trinh\n");
        printf("-------------------------------------------------\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1:
                themPhanTu(a, &n);
                break;
            case 2:
                xoaPhanTu(a, &n);
                break;
            case 3:
                capNhat(a, n);
                break;
            case 4:
                timKiem(a, n);
                break;
            case 5:
                hienThi(a, n);
                break;
            case 6:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (chon != 6);

    return 0;
}

