#include<stdio.h>
int main(){
int a;
printf("\nCheck weather the no. is divisible by both 5 and 11 or not.");
printf("\nEnter a number:");
scanf("%d",&a);
if(a%5==0 && a%11==0){
printf("The no. is divisible by both 5 and 11");
}
else{
printf("The no. is not divisible");
}
return 0;
}