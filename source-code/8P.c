#include <stdio.h>
#include <stdbool.h>

 int isPrime(int num){
    if(num<2){
        return 0;
    }
    for(int i=2; i<=num-1; i++){
        if(num%i==0){
            return 0;
        }
    }
    return 1;
 }

int main(){
    // Prime Factor
    while(true){
    int n;
    printf("Enter a Integer: ");
    scanf("%d",&n);

    if(n<2){
        printf("Neither prime nor composite\n");
    }
    else if(isPrime(n)){
        printf("Prime\n");
    }
    else{
        printf("Composite\n");
    }
}
    return 0;

}