#include <stdio.h>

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
   int num,count=0;
   printf("Enter a Number: ");
   scanf("%d",&num);

   for(int i=2; i<=num; i++){
    if(isPrime(i)){
        printf("%d ",i);
        count++;
    }
   }
   printf("\n");
   printf("Count = %d\n",count);
   return 0;
}