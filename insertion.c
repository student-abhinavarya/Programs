//Wap to insert an element in array.
#include<stdio.h>
void insert(int a[],int n,int k,int item){
    for(int i=n;i>=k;i--){
        a[i+1]=a[i];
    }
    a[k]=item;
    n=n+1;
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
int main(){
    int n,k,item;
    printf("Enter the size of array =");
    scanf("%d",&n);
    int a[n];
    printf("\nEnter element in Array:\n");
    for(int i=0;i<n;i++){
        printf("Index[%d] :",i);
    scanf("%d",&a[i]);
    }
    printf("\nEnter position =");
    scanf("%d",&k);
    printf("\nEnter item =");
    scanf("%d",&item);
    printf("After inserting element in array:\n ");
    insert(a,n,k,item);
    return 0;
}