#include<stdio.h>
int main(){
int a;
printf("\nEnter a number:");
scanf("%d",&a);
if(a>0){
printf("\nThe no. is positive.");
}
else if(a<0){
printf("\nThe no. is negative.");
}
else{
printf("\nThe number is equal to 0.");
}
return 0;
}