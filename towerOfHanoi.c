#include<stdio.h>
void TOH(int n,char source,char aux,char dest){
    if(n==0)
    return;
    else{
        TOH(n-1,source,dest,aux);
        printf("More disk %d from %c to %c \n",n,source,dest);
        TOH(n-1,aux,source,dest);
    }
}
int main(){
    TOH(3,'A','B','C');
   
    return 0;
}