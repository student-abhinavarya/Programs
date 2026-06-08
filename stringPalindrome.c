//Wap to check sting is palindrome or not using recursion.
#include<stdio.h>
#include<string.h>
int isPalindrome(char str[],int l,int r){
    if(l>=r)
    return 1;
    if(str[l]!=str[r])
    return 0;
    return isPalindrome(str,l+1,r-1);
}

int main(){
    char str[20];
    printf("Enter a string:");
    fgets(str,20,stdin);
     str[strcspn(str, "\n")] = '\0';
    if(isPalindrome(str,0,strlen(str)-1)){
    printf("Palindrome");
    }
    else
    printf("Not palindrome");
   // printf(isPalindrome(str,0,strlen(str)-1)?" Palindrome":"not Palindrome");
   
}