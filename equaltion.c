#include<stdio.h>
int main(){
    long long n;scanf("%lld",&n);
    long long a=1,b=n;
    for(long long i=2;i*i*i<=b;i++){
        while(b%(i*i*i)==0){
            b/=(i*i*i);
            a*=i;
        }
    }
    printf("a=%lld b=%lld",a,b);
    return 0;
}
