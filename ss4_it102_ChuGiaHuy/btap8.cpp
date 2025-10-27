#include<stdio.h>

int main(){
	int a,b,c;
	printf("nhap gia tri a,b,c:");
	scanf("%d%d%d",&a,&b,&c);
	if(a + b > c && b + c > a && a + c > b) {
		printf(" La 3 canh tam giac");
	} else {
		printf("Khong phai 3 canh tam giac");
	}
	return 0;
}
