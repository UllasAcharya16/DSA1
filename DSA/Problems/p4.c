#include <stdio.h>
#include <stdbool.h>
#include <limits.h>
#include <math.h>

bool isvalid(int arr[], int n, int m, int max)
{

    int stu = 1, pages = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            return false;
        }

        if (pages + arr[i] <= max)
        {
            pages += arr[i];
        }
        else
        {
            stu++;
            pages = arr[i];
        }
    }

    if(stu > m){
        return false;
    }else{
        return true;
    }
}

int AllocateBooks(int arr[], int n, int m)
{

    if (m > n)
    {
        return -1;
    }

    int sum = 0, ans = -1;
    int maxval = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        maxval = fmax(maxval , arr[i]);
    }
    
    int st = maxval, end = sum;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;

        if (isvalid(arr, n, m, mid))
        {   
            ans = mid;
            end = mid - 1;   
        }
        else
        {
            st = mid + 1;
        }
    }
    return ans;
}

void main()
{
    int arr[] = {10,20,30,40};
    int n = sizeof(arr) / sizeof(arr[0]), m = 2;

    int ans = AllocateBooks(arr, n, m);
    printf("%d\n",ans);
}