#include<stdio.h>
int countSetBits(int x){
    int count=0;
    while(x>0){
        if(x&1)
        count++;
        x=x>>1;
    }
    return count;
}
int main(){
    int n1,n2;
    printf("Enter n1 and n2 :");
    scanf("%d%d",&n1,&n2);
    int x=n1^n2;

    printf("%d",countSetBits(x));
    return 0;
}