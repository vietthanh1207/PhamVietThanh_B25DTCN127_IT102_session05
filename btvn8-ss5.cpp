#include <stdio.h>
int main(){
	float a;
	
	printf("nhap vao met khoi nuoc tieu thu:");
	scanf("%f",&a);
	
	if(a>=0 && a<=10){
		printf("tong tien:%.3f vnd", a*6.000);
	}else if(a>=11 && a<=20){
		printf("tong tien:%.3f vnd",(a-10)*7.000+60.000);
	}else if(a>=21 && a<=30){
		printf("tong tien:%.3f vnd",(a-20)*8.500+60.000+70.000);
	}else if(a>30){
		printf("tong tien:%.3f vnd",(a-30)*10.000+60.000+70.000+85.000);
	}else{
		printf("so met khoi khong hop le");	
	}
	
	return 0;
}

