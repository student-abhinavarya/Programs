//wap to check a matrix is sparse or not.
#include<stdio.h>
void print(int r,int c,int a[r][c]);
void sparse(int r,int c,int a[r][c]);
void input(int r,int c,int a[r][c]){
    int i,j;
    for(i=0;i<r;i++)
    for(j=0;j<c;j++)
    scanf("%d",&a[i][j]);
}
void print(int r,int c,int a[r][c]){
    int i,j;
    for(i=0;i<r;i++){
    for(j=0;j<c;j++){
    printf("%d ",a[i][j]);
    }
    printf("\n");
}
}
void sparse(int r,int c,int a[r][c]){
    int i,j;
    int count=0;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(a[i][j]==0)
            count++;
        }
    }
    if(count > (r*c)/2)
        printf("Sparse Matrix:");
        else
        printf("Not Sparse Matrix:");
    
} 
int main()
{
    int r,c;
    printf("Enter the size of row and column :");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    printf("Enter the element in Matrix:\n");
    input(r,c,arr);
    printf("\nPrint Matrix:\n");
    print(r,c,arr);
    sparse(r,c,arr);
    return 0;
}