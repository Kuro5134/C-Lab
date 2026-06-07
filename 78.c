#include<stdio.h>
#include<math.h>

void Armstrong(int);
void Armstrong(int n){
    int i,a,b=0;
    float s=0;

    for(i=n;i>0;i=i/10){
        a=i%10;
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
}

int main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    Armstrong(n);
    return 0;
}