#include <stdio.h>
int main(){
	float a,c,d;
	int b;
	
	printf("nhap so tien dien tieu thu trong thang(kwh):");
	scanf("%f",&a);
	printf("loai ho tieu dung(1->3)");
	scanf("%d",&b);
	
	if(a>=0 && a<=50){
		c=a*1.500;
	}else if (a>=51 && a<=100){
		c=(a-50)*2.000+1.500*50;
	}else if (a>=101 && a<=200){
		c=(a-100)*2.500+1.500*50+2.000*50;
	}else if (a>200){
		c=(a-200)*3.000+2.500*100+2.000*50+1.500*50;
	}else{
		printf("so dien tieu thu khong hop le");
	}
	switch(b){
		case 1:
			d=c*0.05;
			printf("tong tien dien:%.3f vnd",c+d);
			break;
		case 2:
			d=c*0.1;
			printf("tong tien dien:%.3f vnd",c+d);
			break;
		case 3:
			d=c*0.08;
			printf("tong tien dien:%.3f vnd",c+d);
			break;
		default:
			printf("ho tieu dung khong hop le");
	}

	return 0;
}

