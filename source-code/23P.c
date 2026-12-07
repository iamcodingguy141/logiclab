#include <stdio.h>


int main(){
    int n;
    printf("Enter a length of an array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter an elements: ");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    int min,max;
    min=max=arr[0];
    
    for(int i=0; i<n; i++){
        if(arr[i]<min){
            min=arr[i];
        }
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("Minimum : %d\n",min);
    printf("Maximum : %d\n",max);
    
    return 0;
}