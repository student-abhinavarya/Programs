#include<stdio.h>
int main(){
    int n;
    printf("Enter the value:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    int res=0;
    for(int i=0;i<n;i++)
        res=res^a[i];

        printf(" Print only odd occurring :%d",res);
        return 0;
}