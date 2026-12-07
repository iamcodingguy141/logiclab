#include <stdio.h>

int gcd(int a,int b){
    while(b!=0){
        int r=a%b;
        a=b;
        b=r;
    }

    return a;
}

int main(){
    int x,y,g,l;
    printf("Enter two Positive Integers: ");
    scanf("%d %d",&x,&y);

    if(x<=0 || y<=0){
        printf("Enter positive Integer only\n");
    }

    g=gcd(x,y);
    l=(x/g)*y;
    printf("GCD = %d\nLCM = %d",g,l);
    // printf("\n");
    return 0;
}