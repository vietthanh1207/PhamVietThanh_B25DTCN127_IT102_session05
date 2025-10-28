#include <stdio.h>
int main(){
	float a,c,d;
	int b;
	int n;
	
	printf("nhap vao he so luong:");
	scanf("%f",&a);
	printf("nhap vao so ngay cong:");
	scanf("%d",&b);
	printf("nhap vao chuc vu cua ban (1->3):");
	scanf("%d",&n);
	
	if(b>26){
		d=(b-26)*200.000;
	}else{
		d=0;
	}
	
	switch(n){
		case 1:
			c=500.000;
			printf("tong tien luong:%.3f vnd", b * 160.000 * a + c + d);
			break;
		case 2:
			c=1000.000;
			printf("tong tien luong:%.3f vnd", b * 160.000 * a + c + d);
			break;
		case 3:
			c=2000.000;
			printf("tong tien luong:%.3f vnd", b * 160.000 * a + c + d);
			break;
		default:
			printf("chuc vu khong hop le");
	}

	return 0;
}

