//wap reverse string using recursion.
#include<stdio.h>
#include<string.h>
void revString(char str[],int i){
    if(i<0)
    return;
    printf("%c",str[i]);
    revString(str,i-1);
}
int main(){
    char str[20];
    printf("Enter a string:");
    fgets(str,20,stdin);
    revString(str,strlen(str)-1);
    return 0;
}