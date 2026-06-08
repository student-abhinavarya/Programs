//Wap to delete element in array.
#include<stdio.h>
void delete(int a[],int *n,int pos){
       int i;
       if(pos<1 || pos>*n){
        printf("Invalid Position!\n");
        return;
       }
       for(i=pos-1;i<*n-1;i++){
        a[i]=a[i+1];
       }
       (*n)--;
}
int main(){
    int n,pos,item;
    printf("Enter the size of array =");
    scanf("%d",&n);
    int a[n];
    printf("\nEnter element in Array:\n");
    for(int i=0;i<n;i++){
        printf("Index[%d] :",i);
    scanf("%d",&a[i]);
    }
    printf("\nEnter position =");
    scanf("%d",&pos);
    
    printf("After deleting element in array:\n ");
    delete(a,&n,pos);
    
    for(int i=0;i<n;i++)
    printf("%d  ",a[i]);
    return 0;
}