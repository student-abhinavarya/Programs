//wap to check number is a perfect number or not.
int isPerfect(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
        sum+=i;
    }
}
    return (sum==n);
}
int main(){
    int num;
    printf("Enter the value :");
    scanf("%d",&num);
    if(isPerfect(num)){
    printf("%d is a perfect",num);
    }
    else{
    printf("%d is not a perfect",num);
    }
    return 0;
}