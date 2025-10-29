#include<stdio.h>

int main(){
	int a,b;
    
    printf("Nhap so nguyen duong thu nhat:");
    scanf("%d",&a);
    printf("Nhap so nguyen duong thu hai:");
    scanf("%d",&b);
	
	 if (a <= 0 || b <= 0) {
        printf("Vui long nhap so nguyen duong.\n");
        return 1;
    }
    int number_1 = a;
    int number_2 = b;
    while(number_1 != number_2){ 
		if(number_1 > number_2){
			number_1 = number_1 - number_2;
		}else{
			number_2 = number_2 - number_1;
		}
    	
    }
    
    printf("UCLN cua %d va %d la: %d\n",a,b,number_1);
	
	return 0;
}
