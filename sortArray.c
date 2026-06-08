#include<stdio.h>
int main(){
    int n,i;
    printf("Enter the size of arr=");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int j;
    for(i=0;i<n;i++){
        for(j=i;j<n;j++){
            if(a[i]>a[j]){
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    }
    for(i=0;i<n;i++){
    printf(" %d ",a[i]);
    }
    return 0;
}