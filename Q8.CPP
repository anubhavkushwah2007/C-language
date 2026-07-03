#include<stdio.h>
#include<conio.h>
int main(){
float a,b,c;
clrscr();
printf("\nEnter three numbers:");
scanf("%f %f %f",&a,&b,&c);
if(a>b && a>c){
printf("Greatest no. is %1.f",a);
}
else if(b>a && b>c){
printf("Greatest no. is %1.f",b);
}
else{
printf("Greatest no. is %1.f",c);
}
getch();

}