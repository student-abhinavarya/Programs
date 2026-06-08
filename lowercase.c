//wap to given a string containing only lowercase letter(a-z),print how many times each character appear.
#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    printf("Enter string :");
    fgets(str,20,stdin);
    int freq[26]={0};
    for(int i=0;str[i]!='\0';i++)
        freq[str[i]-'a']++;
        for(int i=0;i<26;i++)
        {
            if(freq[i]>0)
            printf("%c = %d \n",i+'a',freq[i]);
        }
        return 0;
}