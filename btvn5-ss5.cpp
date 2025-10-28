#include <stdio.h>
int main(){
	int a;
	int b=20000;
	
	printf("nhap so tuoi cua ban:");
	scanf("%d",&a);
	
	if(a<6 && a >=0 ){
		printf("so tien ve:0 vnd");
	} else if(a>=6 && a<=18){
		printf("so tien ve:%d vnd",b/2);
	} else if(a>=19 && a<=60){
		printf("so tien ve:%d vnd",b);
	}else if (a>60){
		printf("so tien ve:%d vnd",b*7/10);
	}else{
		printf("tuoi khong hop le");
	}
	return 0;
}

