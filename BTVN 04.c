#include <stdio.h>

int main() {
    int number;
    int i;
    
    do {
        printf("Nhap vao mot so tu 1 den 10:");
        scanf("%d", &number);
        
        if (number < 1 || number > 10) {
            printf("So khong hop le vui long nhap lai.\n");
        }
    } while (number < 1 || number > 10);
    
    printf("\nBang cuu chuong cua %d:\n", number);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }
    
    return 0;
}
