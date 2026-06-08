//wap to check wheater a given string is palindrome or not.
#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    printf("Enter string :");
    fgets(str,sizeof(str),stdin);
    int l=0;
    int r=strlen(str);    //l=left   , R=right
    int flag=0;
    for(int i=0;i<r;i++){
        if(str[i]!=str[r-i-1]){
            flag=1;
            break;
        }
       // l++;
       // r--;
    }
    if(flag==0){
    printf("String is Palindrome");
     } else{
    printf("String is not Palindrome");
     }
    return 0;
} 