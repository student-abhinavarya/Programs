#include<stdio.h>
int main(){
    int row,col,n;
    int a[10][10],num=1;
    scanf("%d",&n);
    for(col=1;col<=n;col++){
        for(row=col;row<=n;row++){
        a[row][col]=num;
        num++;
    }
}
printf("%d",num);
return 0;
}