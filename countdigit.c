//wap to count digit using recursion.
#include<stdio.h>
int countdigit(int n){
    if(n==0)
    return 1;
    return 1+countdigit(n/10);
}
int main(){
    int num;
    printf("Enter the value :");
    scanf("%d",&num);
   // if(num==0)
   // printf("1");
   // else
    printf("%d",countdigit(num));
}