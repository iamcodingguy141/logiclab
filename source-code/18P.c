#include <stdio.h>


int main(){
   int n,nSum=0;

   printf("Enter number : ");
   scanf("%d",&n);

   for(int i=0; i<=n; i++){
     nSum+=i;
   }


   printf("Natural Sum : %d",nSum);
  
   return 0;
}