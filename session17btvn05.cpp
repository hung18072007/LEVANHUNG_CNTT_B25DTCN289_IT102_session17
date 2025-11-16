#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s1[200], s2[200];
    int i;

    printf("Nhap chuoi thu nhat: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Nhap chuoi thu hai: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';
    if (strlen(s1) != strlen(s2)) {
        printf("Khac nhau\n");
        return 0;
    }
    int giong = 1;

    for (i = 0; i < strlen(s1); i++) {
        if (tolower(s1[i]) != tolower(s2[i])) {
            giong = 0;
            break;
        }
    }

    if (giong == 1)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}

