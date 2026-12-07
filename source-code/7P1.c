 #include <stdio.h>

int main(){
    // Prime Factors
    int n;
    printf("Enter a INteger: ");
    scanf("%d",&n);


    if(n<2){
        printf("No Prime Factors\n");
    }

    for(int i=2; i<=n; i++){
        while(n%i==0){
            printf("%d ",i);
            n/=i;
        }
    }
    return 0;
}