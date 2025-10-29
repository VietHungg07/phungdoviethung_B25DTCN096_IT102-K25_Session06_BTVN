#include <stdio.h>
 int main(){
 	int a=0,b=0,c=0,choice;
 	float result;
 
    
    do{
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        if (choice >= 2 && choice <= 5 && !result) {
            printf("Vui long nhap 3 so truoc!\n");
            continue;
        }
        
        switch(choice) {
          case 1:
            printf("Nhap so thu nhat: ");
            scanf("%d", &a);
            printf("Nhap so thu hai: ");
            scanf("%d", &b);
            printf("Nhap so thu ba: ");
            scanf("%d", &c);
            result = 1;
            printf("Da nhap 3 so: %d, %d, %d\n", a, b, c);
            break;
		
		  case 2:
		    result = a + b + c;
			printf ("Tong 3 so la: %f\n",result);
			break;
		  case 3:
		    result = (a +b +c)/3;
			printf ("Trung binh cong 3 so la %f\n",result);
			break;
		  case 5:
			if (a>b && a>c){
				printf ("So lon nhat la: %d",a);
			}else if (b>c && b>a){
			    printf ("So lon nhat la: %d",b);
			}else if (c>b && c>a){
			    printf ("So lon nhat la: %d",c);
			}break;		
		  case 4:
		    if ( a<b && a<c){
			    printf ("So nho nhat la: %d",a);
		    }else if (b<a && b<c){
		    	printf ("So nho nhat la: %d",b);
		    }else if (c<a && c<b){
		    	printf ("so nho nhat la: %d",c);
		    }break;
		  case 6:
		    printf ("Ket thuc chuong trinh");
		  break;
		  default:
			printf ("Chuc nang khong hop le. Hay chon lai\n");
	    break;
	    }   
		} while(choice != 6);
    
	    return 0;
	
}
 	   
