#include <stdio.h>
#include <math.h>

int main(){ 
	long n;
	int a, b; 
	
	do {
		printf("Nhap so nguyen duong n: ");
		scanf("%ld", &n);
		if(n < 1){
			printf("Nhap lai n \n");
		}
	} while (n < 1);

	for(a=0; a <= cbrt(n); a++) {  
		for(b=0; b<=cbrt(n); b++){
			if(pow(a, 3) + pow(b, 3) == n){
				printf("\n%d^3 + %d^3 = %ld", a, b, n);
			}
		}
	}
    return 0;
}
