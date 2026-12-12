#include<bits/stdc++.h>
using namespace std;

//Optima approach.T.C = O(n) S.C = O(1).
void MoveZeroAtEnd1(vector<int> &arr,int n){
    int j = -1;
    for (size_t i = 0; i < arr.size(); i++)
    {
        if(arr[i]==0){
            j = i;
            break;
        }
            
    }
    for (size_t i = j+1; i < arr.size(); i++)
    {
        if (arr[i] != 0)
        {
            swap(arr[j],arr[i]);
            j++;
        }
        
    }
    
    
}

//T.C = O(n) S.C = O(n). This is brute force approach.
/*  void MoveZeroAtEnd(vector<int>&arr,int n){
    vector<int>temp;
    for (size_t i = 0; i < n; i++)
    {
        
        if(arr[i] != 0){
            temp.push_back(arr[i]);
        }
    }
    int nz = temp.size();
    for (size_t i = 0; i < nz; i++)
    {
        
        arr[i] = temp[i];
    }
    for (size_t i = nz; i < n; i++)
    {
       
        arr[i] = 0;
    }
}
  */
int main(){
    vector<int>arr = {1,5,0,0,2,10,65};
    int n = arr.size();
    /* MoveZeroAtEnd(arr,n); */
    MoveZeroAtEnd1(arr,n);
    for (size_t i = 0; i < n; i++)
    {
        /* code */
        cout<<arr[i]<<" ";
    }

    
}