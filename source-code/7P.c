#include <stdio.h>
#include <stdbool.h>

int main(){
    
    int num;
    printf("Enter a Number : ");
    scanf("%d",&num);


    for(int i=2; i<=num; i++){
        bool isPrime=true;
        for(int j=2; j<=i-1; j++){
            if(i%j==0){
                isPrime=false;
                break;
            }
        }
        if(isPrime){
        printf("%d ",i);
        }

    }
    return 0;
}