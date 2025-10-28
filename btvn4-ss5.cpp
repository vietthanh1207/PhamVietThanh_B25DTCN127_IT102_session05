#include<stdio.h>
int main(){
	float a;
	
	printf("nhap vao muc thu nhap(trieu dong):");
	scanf("%f",&a);
	if (a<0){
		printf("muc thue khong hop le");
	}else if(a<=5 && a>=0){
		printf("thue thu nhap phai dong:%f ",a*0.05);
	}else if (a<=10 && a>5){
		printf("thue thu nhap phai dong:%f ",a*0.1);
	}else {
		printf("thue thu nhap phai dong:%f ",a*0.15);
	}
	return 0;
}
