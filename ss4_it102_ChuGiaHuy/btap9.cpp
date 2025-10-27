
#include<stdio.h>
int main(){
 int ngay,thang,nam;
 printf("moi ban nhap vao ngay: ");
 scanf("%d", &ngay);
 printf("moi ban nhap vao thang: ");
 scanf("%d", &thang);
 printf("moi ban nhap vao nam: ");
 scanf("%d", &nam);
 int ketQua = 1;
 
 switch(thang){
  case 1:
  case 3:
  case 5:
  case 7:
  case 8:
  case 10:
  case 12:
   if(ngay > 1 || ngay < 31 ){
    ketQua = 1;
   }
   break;
  case 4:
  case 6:	
  case 9:
  case 11:
   if(ngay < 1 || ngay > 30){
    ketQua = 0;
   }
   break;
  case 2:
   if(nam % 4 == 0 && nam % 100 != 0 || nam % 400 == 0){
    if(ngay > 1 || ngay < 29)
     ketQua = 1;
    }else{
     if(ngay < 1 || ngay > 28){
     }
    }
    break;
   default:
    ketQua = 0;
    printf("vui long nhap thang hop le ,");
  }
 if(nam < 1){
  ketQua = 1;
 } 
 
 if(ketQua){
  printf("ket qua hop le \n");
 }else{
  printf("ket qua khong hop le \n");
 }
   
 return 0;
 }
