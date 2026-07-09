#include<iostream.h>
#include<conio.h>
int main(){
int arr[5];
int i,j;
cout<<"Enter 5 values";
for(i=0;i<5;i++){
  cin>>arr[i];
}
for(j=0;j<5;j++){
  cout<<" "<<arr[j];
}

getch();
return 0;
}