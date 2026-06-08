//wap to rotate a matrix by 90 degree.
#include<stdio.h>
int main(){
    int r,c;
    printf("Enter row and column: ");
    scanf("%d %d",&r,&c);
    int a[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++)
        scanf("%d",&a[i][j]);

    }
     for(int i=0;i<r;i++)
   {
    for(int j=0;j<c;j++)
    { printf("%d ",a[i][j]);
    }
     printf("\n");
   }

  for(int i=0;i<r;i++)
   {
    for(int j=0;j<c;j++)
    {
    a[j][c-1-i]=a[i][j];
    }
   }
   printf("\nRotate matrix:\n");
    for(int i=0;i<r;i++)
   {
    for(int j=0;j<c;j++)
    {
    printf("%d ",a[i][j]);
    }
     printf("\n");
   }
   

return 0;
}
