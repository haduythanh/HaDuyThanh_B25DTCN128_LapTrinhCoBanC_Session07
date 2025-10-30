#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, sochuso = 0, sochuso = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0) {
        sochuso++;
        temp /= 10;
    }

    temp = n; 

    while (temp > 0) {
        int chuso = temp % 10;     
        total += pow(chuso, sochuso);   
        temp /= 10;   
    }

    if (total == n){
        printf("%d la so Armstrong.\n", n);	
	}
    else{
        printf("%d khong phai la so Armstrong.\n", n);	
	}
	
    return 0;
}

