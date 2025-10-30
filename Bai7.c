#include <stdio.h>
#include <math.h>

int main() {
    int n1, n2;
    int i, j, flag, count = 0;

    do {
        printf("Nhap so n1: ");
        scanf("%d", &n1);
        if (n1 < 1) {
            printf("Nhap lai n1\n");
        }
    } while (n1 < 1);
    
    do {
        printf("Nhap so n2: ");
        scanf("%d", &n2);
        if (n2 < n1) {
            printf("Nhap lai n2\n");
        }
    } while (n2 < n1);

    printf("\n\nCac so nguyen to trong khoang [%d, %d]:\n", n1, n2);
    for (i = n1; i <= n2; i++) {
        if (i < 2); 
        flag = 1;
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                flag = 0;
                break;
            }
        }
        if (flag) {
            printf("%5d", i);
            count++;
        }
    }

    printf("\n\nTong cong co %d so nguyen to trong khoang [%d, %d]\n", count, n1, n2);
    return 0;
}
