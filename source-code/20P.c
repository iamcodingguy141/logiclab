#include <stdio.h>

void calculate(int a[],int n){
    int sum=0;
    for(int i=0; i<n; i++){
        sum+=a[i];
    }

    printf("Sum of array : %d\n",sum);
    float average=sum/n;
    printf("Average : %.2f\n",average);
}

int main(){
    int a[100],n,i;
    printf("Enter a number between 0-100 : ");
    scanf("%d",&n);
    if(n<0 || n>100){
        return 0;
    }
    printf("Enter an Elements : ");
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    calculate(a,n);
    return 0;
}