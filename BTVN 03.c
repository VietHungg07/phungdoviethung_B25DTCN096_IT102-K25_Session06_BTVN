#include <stdio.h>

int main() {
    int n, sum = 0, i;
    
    printf("Nhap vao so nguyen duong n:");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("So nhap vao phai la so nguyen duong\n");
        return 1;
    }
    
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    
    printf("Tong cac so tu 1 den %d la: %d\n",n,sum);
    
    return 0;
}
