#include <stdio.h>


int main(){
   int n,nSum=0,oSum=0;

   printf("Enter number : ");
   scanf("%d",&n);

   for(int i=1; i<=n; i++){
     nSum+=i;
     oSum=oSum+(2*i-1);
   }

   float nAve=nSum/n;
   float oAve=oSum/n;
   
   printf("Natural Sum : %d , Natural Average : %.2f\n",nSum,nAve);
   printf("Odd Sum : %d, Odd Average : %.2f\n",oSum,oAve);
   return 0;
}