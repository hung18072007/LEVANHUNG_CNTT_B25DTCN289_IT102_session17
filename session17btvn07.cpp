#include <stdio.h>
#include <string.h>

int main() {
    char A[200], B[200];

    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = '\0';

    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = '\0';

    if (strstr(A, B) != '\0')
        printf("Co:%c la chuoi con cua %c.\n",A[200],B[200]);
    else
        printf("Khong:%c khong phai la chuoi con cua %c.\n",A[200],B[200]);

    return 0;
}

