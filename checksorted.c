//wap to check if an array is sorted.
#include<stdio.h>
int main(){
    int n,i,secondlast;
    printf("Enter the size of arr=");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int asc=1,desc=1;
    for(i=0;i<n-1;i++){
        if(a[i]>a[i+1])
        asc=0;
        if(a[i]<a[i+1])
        desc=0;
    }
    if(asc==1){
        printf("Array sorted in ascending order");
    }
    if(desc==1)
    printf("Array sorted in descending order");
    return 0;
}