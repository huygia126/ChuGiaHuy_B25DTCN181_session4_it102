#include<stdio.h> 

int main(){
	int n;
 	printf("nhap so nguyen n: ");
 	scanf("%d",&n);
 	if(n % 15 == 0){
 		printf("So vua nhap chia het cho 3 va 5 ");
 		return 0;
	}
	if (n % 5 == 0){
	 	printf("So vua nhap chia het cho 5 ");
	}
	if(n%3==0){
		printf("so nhap vao chia het cho 3");	 		
		 } 	
	 return 0;
}
