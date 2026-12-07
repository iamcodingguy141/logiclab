 #include <stdio.h>
int power(int x,int n){
    int result=1;
    for(int i=1; i<=n; i++){
        result=result*x;
    }
    return result;
}

int main(){
    int x,n;
    printf("Enter x and n : ");
    scanf("%d %d",&x,&n);


    if(n<0){
        printf("Enter a valid Exponent\n");
    }
    else{
        printf("Result = %d\n",power(x,n));
    }
    return 0;
}