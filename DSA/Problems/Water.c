#include<stdio.h>
#include<math.h>
void main(){
    int arr[] = {1,8,6,2,5,4,8,3,7};
    int max = 0;
    int min;
    int n = sizeof(arr) /sizeof(arr[0]);
  for(int i = 0;i < n-1; i++){
    for(int j = i+1; j < n ; j++){
         
          min = fmin(arr[i],arr[j]);
          max  =fmax(max, min * (j-i));

         
    }
  }

  printf("%d\n",max);
}