//Wap to find duplicate characterss in a string.
#include<stdio.h>
int main(){
    char str[20];
    printf("Enter string :");
    fgets(str,20,stdin);
    int freq[256]={0};
    for(int i=0;str[i]!='\0';i++)
        freq[str[i]]++;
        for(int i=0;i<256;i++)
        {
            if(freq[i]>1)
            printf("%c",i);
        }
        return 0;
}