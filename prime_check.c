#include<stdio.h>
int main(){
    int n;
    int i;
    int count=0;
    printf("enter a number to check if its prime:\n");
    scanf("%d",&n);
    if(n<2){
        printf("neither prime nor composite\n");
        return 0;
    }
    for(i=1;i<=n;i++){
        if(n%i==0&&i!=1&&i!=n){
            printf("number is divisible by %d\n",i);
            count=1;
            break;
        }}
        if(count){
            printf("composite number\n");
        }
    else{
        printf("prime number\n");
    }
    return 0;
    }
