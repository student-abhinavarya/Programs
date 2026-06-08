//Given two string s1 and s2, check whether s2 is a rotation of s1.
//s1=abcd
//s2=cdab
#include<stdio.h>
#include<string.h>
int main(){
    char s1[20];
    char s2[20];
    printf("Enter first string :");
    fgets(s1,20,stdin);
    printf("Enter second string :");
    fgets(s2,20,stdin);
    if(strlen(s1)!=strlen(s2)){
        printf("No\n");
        return 0;

    }
    int temp;
    strcpy(temp,s1);
    if(strstr(temp,s2))
    printf("Yes\n");
    else
    printf("No\n");

    return 0;

}