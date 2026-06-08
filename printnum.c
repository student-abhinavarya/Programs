//wap to print number from 1 to N using recursion.
#include<stdio.h>

int printnum(int n){
    if(n==0)
    return 0;
    printnum(n-1);
    printf("%d",n);
}
int main(){
    int num;
    printf("Enter the value :");
    scanf("%d",&num);
    printnum(num);
    return 0;
}