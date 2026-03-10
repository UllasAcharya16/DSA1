#include<stdio.h>

void main(){
    int n , m;
    int a[6] = {1,2,3};
    int b[] = {2,5,6};
    m = 3;
    n = sizeof(b)/sizeof(b[0]);


    int i=m-1 , j=n-1 ,k= m + n -1;

    while(i >= 0 && j >= 0){
        if(a[i] >= b[j]){
            a[k] = a[i];
            k--;
            i--;
        }
        else{
            a[k] = b[j];
            j--;
            k--;
        }
    }
        while (i >= 0) {
        a[k--] = a[i--];
    }
    while (j >=0) {
        a[k--] = b[j--];
    }
    for(int i = 0 ; i < m+n ; i++){
        printf("%d ",a[i]);
    }
}