#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n>0 && (n& (n-1))==0)
    printf("Power of two");
    else
    printf("Not power of Two");
    return 0;
}