#include<bits/stdc++.h>
using namespace std;

void bruteForceSolution(int arr[],int n){
    sort(arr,arr + n);
}

int main(){
    int arr[7] = {1,0,0,1,2,2,0};
    bruteForceSolution(arr,7);
    for (size_t i = 0; i < 7; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}