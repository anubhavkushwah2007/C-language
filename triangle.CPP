#include<iostream.h>
#include<conio.h>
int main(){
clrscr();
int a,b,c;
  cout<<"\nEnter three angles of triangle:";
  cin>>a>>b>>c;
  if(a==b && b==c && a==c){
    cout<<"\nThe triangle is equilateral.";
  }
  else if(a==b || b==c || a==c){
    cout<<"\nThe triangle is isoscalene.";
  }
  else{
    cout<<"\nThe triangle is scalene.";
  }
}