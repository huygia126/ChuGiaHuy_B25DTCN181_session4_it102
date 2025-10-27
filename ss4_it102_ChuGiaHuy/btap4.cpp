#include<stdio.h>

int main(){
	int n;
 	printf("nhap so nguyen n: ");
 	scanf("%d",&n); 
 	if(n<1 || n>12){
 		printf("Thang khong hop le");
 		return 0;
 	}
 	if(n==2){
 		printf("thang 2 co 28 hoac 29 ngay");
 		return 0;
	}
	if(n==1||n==3||n==5||n==7||n==8||n==10||n==12 ){
	 	printf("thang %d co 31 ngay",n);
	}else{
	 	printf("thang %d co 30 ngay",n);
	}
	return 0;
}
