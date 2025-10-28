#include <stdio.h>
int main(){
	float a,b,c;
	char n;
	
	printf("nhap vao hai so thuc bat ki");
	printf("\nso thu nhat:");
	scanf("%f",&a);
	printf("\nso thu hai:");
	scanf("%f",&b);
	
	printf("\nnhap toan tu muon dung:");
	scanf(" %c",&n);
	
		switch(n){
			case '+':
				c=a+b;
				printf("\nket qua cua phep toan:%.2f",c);
				break;
			case '-':
				c=a-b;
				printf("\nket qua cua phep toan:%.2f",c);
				break;
			case '*':
				c=a*b;
				printf("\nket qua cua phep toan:%.2f",c);
				break;
			case '/':
				if(b!=0){
					c=a/b;
				printf("\nket qua cua phep toan:%.2f",c);
				}else{
					printf("khong the chia cho 0");
				}
				break;
			default :
				printf("toan tu khong hop le");
		}
		
	
	return 0;

}

