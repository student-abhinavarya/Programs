//wap reverse string.
#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    printf("Enter String :");
    fgets(str,20,stdin);
    int r=strlen(str)-1;
    int l=0;
    while(l<r){
        int temp=str[l];
        str[l]=str[r];
        str[r]=temp;
        l++;
        r--;
    }
   // printf("%c",str);
    puts(str);
    return 0;
}