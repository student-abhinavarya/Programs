//Wap power of 2 using recursion(2^n).
#include<stdio.h>
int power2(int n){
    if(n==0)
    return 1;
    return 2*power2(n-1);
} 
int main(){
    int n;
    printf("Enter value:");
    scanf("%d",&n);
    printf("%d",power2(n));
    
    return 0;

}