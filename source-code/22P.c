#include <stdio.h>
double sine(double x,int n){
    double sum=x,term=x;
    for(int i=1; i<n; i++){
        term *= (-x*x) / ((2.0*i+1)*(2.0*i));
        sum+=term;
    }
    return sum;
}

int main(){
    double x;
    int n;
    printf("Enter x in radians and number of terms : ");
    scanf("%lf %d",&x,&n);

    if(n<=0){
        return 0;
    }

    printf("cosine cos : %.6f",sine(x,n));
    
    return 0;
}