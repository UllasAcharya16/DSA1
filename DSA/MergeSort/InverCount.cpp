#include <iostream>
#include <vector>
using namespace std;

int merge(int st, int mid, int end, vector<int> &arr)
{
    int count=0;
    vector<int> temp;
    int i = st , j = mid +1;
    while(i <= mid && j<= end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            count += mid - i+1;
            j++;
        }
    }

    while(i <= mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j <= end){
        temp.push_back(arr[j]);
        j++;
    }

    for (int idx = 0 ; idx <temp.size(); idx++){
        arr[idx + st ] = temp [idx];
    }

    return count;
}


int mergeSort(int st, int end, vector<int> &arr)
{
    if (st < end)
    {
        int mid = st + (end - st) / 2;

        int leftCount = mergeSort(st, mid, arr);
        int RightCount = mergeSort(mid + 1, end, arr);

        int invCount = merge(st, mid, end, arr);
        return leftCount + RightCount + invCount;
    }
    return 0;
}

int  main()
{
    vector<int> arr = {1, 3, 5, 10, 2, 6, 8, 9};

    int count = mergeSort(0, arr.size() -1, arr);
    cout << count << endl;
    return 0;

}