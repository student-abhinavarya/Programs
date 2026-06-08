//day 8= Question 2.
#include<stdio.h>
int main(){
    int n;
    printf("Enter the size:");
    scanf("%d",&n);
    int a[n];
    int prod[n];
    for(int i=0;i<n;i++)
     scanf("%d",&a[i]);

     for(int i=0;i<n;i++){
        prod[i]=1;
        for(int j=0;j<n;j++){
            if(i!=j)
            prod[i]=prod[i]*a[j];
        }
     }

   for(int i=0;i<n;i++)
   printf("%d ",prod[i]);

    return 0;
}