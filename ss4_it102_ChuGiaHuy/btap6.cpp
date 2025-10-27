#include<stdio.h>

int main(){
	int num1,num2,result;
	printf("nhap n1 va n2:");
	scanf("%d%d",&num1,&num2);	
	result = num2 - num1;
	printf("so dien tieu thu la: %d\n",result);
	
	if(result >= 0 && result < 50) {
	printf("so tien dien phai tra la: %d\n",result*10000);
	} else if(result >= 50 && result < 100) {
	printf("so tien dien phai tra la: %d\n",result*15000);
	} else if(result >= 100 && result < 150) {
	printf("so tien dien phai tra la: %d\n",result*20000);
	} else if(result >= 150 && result < 200) {
	printf("so tien dien phai tra la: %d\n",result*25000);
	} else {
		printf("so tien dien phai tra la: %d",result*30000);
	}
	return 0;
	
}
