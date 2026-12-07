#include <stdio.h>

int main(){
    int num1,b;
    printf("Enter a Number: ");
    scanf("%d",&num1);
    printf("Enter a Secomd Number that you Divided by:");
    scanf("%d",&b);


    if(b!=0){
        int remainder=num1%b;
        int quotient=num1/b;
        printf("Remainder : %d\n",remainder);
        printf("Quotient : %d\n",quotient);
    }

    else{
        printf("Divisible by 0 is not possible\n");
    }

    printf("\n");

    return 0;
}