#include <stdio.h>


int main(){
    int x,y;

    printf("Enter a Number : ");
    scanf("%d",&x);
    printf("Enter a Exponent : ");
    scanf("%d",&y);



    int store=1;
    for(int i=1; i<=y; i++){
        store=store*x;
    }

    printf("Value : %d\n",store);
    return 0;
}