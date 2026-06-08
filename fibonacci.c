//write a program to find fibonacci series using recursion.
#include<stdio.h>
int fibonacci(int n){
    if(n==0){
    return 0;}
    else if(n==1){
    return 1;}
    else{
    return (fibonacci(n-1)+fibonacci(n-2));
    }
}
 int main(){
    int num;
    printf("Enter the for N term :");
    scanf("%d",num);
    printf("\nfibonacci series: %d",fibonacci(num));
    return 0;
 }