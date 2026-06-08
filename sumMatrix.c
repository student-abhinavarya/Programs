#include<stdio.h>
void mulMatrix(int r,int c,int arr[r][c],int brr[r][c]);
void printMatrix(int r,int c,int arr[r][c]);
void inputElement(int r,int c,int arr[r][c]){
 int i,j;
 for(i=0;i<r;i++){
    for(j=0;j<c;j++){ 
        scanf("%d",&arr[i][j]);
     }
 }
}
void printMatrix(int r,int c,int arr[r][c]){
    int i,j;
 for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        printf("%d ",arr[i][j]);
     }
     printf("\n");
 }
}
void mulMatrix(int r,int c,int arr[r][c],int brr[r][c]){
    int i,j,k;
    int crr[r][c];
 for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        crr[i][j]=0;
        for(k=0;k<r;k++)
        crr[i][j]=crr[i][j]+arr[i][k]*brr[k][j];
    }
 }                      
  printMatrix(r,c,crr);     //Function Call for Print matrix 
}
int main(){
    int r,c;
    printf("Enter size of row :");
    scanf("%d",&r);
    printf("Enter size of column :");
    scanf("%d",&c);
    
    int a[r][c];
    int b[r][c];
    
    printf("Enter element of matrix 1 :\n");
    inputElement(r,c,a);
    printf("\nEnter element of matrix 2:\n");
    inputElement(r,c,b);
    printf("\nPrint Matrix1:\n");
    printMatrix(r,c,a);
    printf("\nPrint Matrix2:\n");
    printMatrix(r,c,b);
    printf("\nMultiply of two Matrix:\n");
    mulMatrix(r,c,a,b);
    
    return 0;
}