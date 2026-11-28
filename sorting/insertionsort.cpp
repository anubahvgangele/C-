#include<bits/stdc++.h>
using namespace std;

void insertionSort(int arr[],int n){
    for (size_t i = 0; i < n; i++)
    {
        /* code */
        for (size_t j = i; j > 0; j--)
        {
            /* code */
            if (arr[j]<arr[j-1])
            {
                /* code */
                swap(arr[j],arr[j-1]);
            }
        }
    }
}

int main(){
    int n = 6;
    int arr[n] = {63,5,1,6,10,12};
    insertionSort(arr,n);
     for (size_t i = 0; i < n; i++)
    {
            /* code */
            cout<<arr[i]<<" ";
    }
}