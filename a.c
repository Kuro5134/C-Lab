#include<stdio.h>
#include<math.h>
int main(){
    int n=5;
int a=0,b,c=n,d=0;

while(n!=0){
    b=n%2;
    a=a*10 + b;
    n=n/2;
  
}
printf("%d",a);
}