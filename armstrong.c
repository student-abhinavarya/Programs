#include<stdio.h>

int main(){
    int i,n,num,rem=0,sum=0,count=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    n=num;
    while(n!=0) {
        n=n/10;
        count++;
    }
    n=num;
    while(n!=0){
        rem=n%10;
        int ans=1;
        for(i=1;i<=count;i++) {

           ans= ans*rem;
        }
        sum=sum+ans;
        n=n/10;
    }
   n=num;
    if(sum == num){ 
    printf("%d is a Armstrong",num);
    }
    else{
    printf("%d is not a Armstong",num);
}
return 0;
}