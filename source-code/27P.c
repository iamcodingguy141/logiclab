#include <stdio.h>

int main(){
    int num;
    printf("Enter a decimal number: ");
    scanf("%d",&num);
    int place=1;
    int store=0;
    while(num!=0){
        int rem=num%2;
        store=store+rem*place;
        place*=10;
        num/=2;
    }

    printf("%d\n",store);
    return 0;
}