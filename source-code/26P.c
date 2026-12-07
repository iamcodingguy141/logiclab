#include <stdio.h>


int main(){
    int num;
    printf("Enter a Number: ");
    scanf("%d",&num);
    int original=num;
    int reverse=0;
    while(num!=0){
        int lastDigit=num%10;
        reverse=reverse*10+lastDigit;
        num/=10;
    }

    printf("Reverse : %d\n",reverse);
    if(original==reverse){
        printf("Palindrome (%d = %d)\n",original,reverse);
    }
    else{
        printf("Not Palindrome (%d = %d)\n",original,reverse);
    }
    return 0;
}