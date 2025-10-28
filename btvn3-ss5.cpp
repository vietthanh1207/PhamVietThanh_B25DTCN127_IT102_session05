#include<stdio.h>
int main (){
	float a;
	
	printf("nhap vao diem trung binh:");
	scanf("%f",&a);
	
	if((a>=8) && (a<=10)){
		printf("hoc luc gioi");
	}else if (a>=6.5 && a<8){
		printf("hoc luc kha");
	}else if (a>=5 && a<6.5){
		printf("hoc luc trung binh");
	}else if ((a<5)&&(a>=0)){
		printf("hoc luc yeu");
	}else {
		printf("diem trung binh khong hop le");
	}
	return 0;
} 
