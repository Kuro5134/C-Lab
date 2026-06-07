#include<stdio.h>
struct size{
    char a;
    double d;
    char c;
};
int main(){
    struct size z;
    printf("%d",sizeof(z));
    return 0;
}