//wap to find duplicate characters in a string.
#include<stdio.h>
int main(){
    char str[11] = "PROGRAMING";
    printf("Duplicate element : \n");
    for(int i=0;i<10;i++)
        for(int j=i+1;j<11;j++){
            if(str[i]==str[j]) printf("%c ",str[i]);
        }
            
}