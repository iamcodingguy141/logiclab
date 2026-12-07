#include <stdio.h>

long factorial(int n){
    long fact=1;
    for(int i=1; i<=n; i++){
        fact*=i;
    }
    return fact;
}

int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);

    if(n<0){
        printf("Invalid Number");
    }
    else{
        printf("%d! = %d\n",n,factorial(n));
    }
    return 0;
}