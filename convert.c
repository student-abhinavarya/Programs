#include<stdio.h>
int main(){
    int i=0,n;
    printf("Enter the number:" );
    scanf("%d",&n);
    int a[n];
    while(n>0){
       a[i]=n%2;
       n=n/2;
       i++; 
    
    }
    for(int j=i-1;j>=0;j--){
        printf(" %d ",a[j]);
    }
    return 0;
}