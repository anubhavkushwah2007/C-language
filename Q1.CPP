#include<stdio.h>
int main(){
int a,b,c;
printf("\nEnter three angles of triangle:");
scanf("%d %d %d",&a,&b,&c);
if(a==b && b==c && a==c){
printf("\nThe triangle is Equilateral triangle");
}
else if(a==b || a==c || b==c){
printf("\nThe triangle is Isoscales triangle");
}
else{
printf("\nThe triangle is Scalene triangle");
}
return 0;

}