#include<stdio.h>


// Brute Force
void main(){

    int arr[] = {1,2,3,4};
    
   int n = sizeof(arr)/sizeof(arr[0]);
    int a[n];
    for(int i =0;i < n; i++){
      int prod = 1;
      for(int j =0; j < n ; j++){
          if( i != j){
            prod  *= arr[j];
          }
      }
      a[i] = prod; 
    }

for(int i =0;i < n; i++){
    printf("%d\n",a[i]);
}
}

// Better Optiized
int* productExceptSelf(int* nums, int n, int* returnSize) {
    *returnSize = n;
    int* prefix = (int*)malloc(n * sizeof(int));
    int* suffix = (int*)malloc(n * sizeof(int));
    int* ans = (int*)malloc(n * sizeof(int));
    suffix[n-1] = 1;
    prefix[0] = 1;
    for (int i = 1; i < n; i++) {
        
        prefix[i] = prefix[i-1] * nums[i-1];
    }
    for (int i = n-2; i >= 0; i--) {
        
        suffix[i] = suffix[i+1] * nums[i+1];
    }
    for (int i = 0; i < n; i++) {
        
        ans[i] = suffix[i] * prefix[i];
    }
 return ans;

}
 // Optimized space complexity

 int* productExceptSelf(int* nums, int n, int* returnSize) {
    *returnSize = n;
    int* ans = (int*)malloc(n * sizeof(int));
    int suffix = 1;
    ans[0] = 1;
    for (int i = 1; i < n; i++) {
        ans[i] = ans[i-1] * nums[i-1];
    }
    for (int i = n-2; i >= 0; i--) {
        suffix = suffix * nums[i+1];
        ans[i] = ans[i]  * suffix ;
    }
 return ans;
}