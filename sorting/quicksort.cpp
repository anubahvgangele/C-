#include<bits/stdc++.h>
using namespace std;

int Partition(vector<int>&arr,int low,int high){
    int pivot = arr[high];
    int j = low;
    int i = low - 1;
    for(j = i; j < high ; j++){
        if(arr[j] <= pivot){
            ++i;
            swap(arr[i] , arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}

void qs(vector<int> &arr,int low,int high){
    if(low < high){
        int partition = Partition(arr,low,high);
        qs(arr, low , partition-1);
        qs(arr,partition+1,high);
    }
}

int main(){
    vector<int>arr = {5,3,4,6,10};
    qs(arr,0,arr.size()-1);
    for (size_t i = 0; i < arr.size(); i++)
    {
        /* code */
        cout<<arr[i]<<" ";
    }
    
}