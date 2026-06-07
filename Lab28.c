//armstrong or not
#include<stdio.h>
#include<math.h>
int main(){
    int n,i,a,b=0;
    float s=0;

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=n;i>0;i=i/10){
        b++;
    }

    for(i=n;i>0;i=i/10){
        a=i%10;
        s=s+(pow(a,b));
        
    }
    s=(int)(s+0.5);

    if(s==n){
    printf("%d is an armstrong number",n);
    }
    else{
        printf("%d is not an armstrong number",n);
    }
    return 0;
}