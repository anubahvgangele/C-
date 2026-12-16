#include<bits/stdc++.h>
using namespace std;

//Optimal Solution T.C =O(n) S.C = O(1)
/*  int single(vector<int>& arr) {
        // code here
       int ans = 0;
       for(int i = 0;i < arr.size();i++){
           ans = ans ^ arr[i];
       }
       return ans;
} */

//T.C = O(NlogM) S.c = O(n)
int batterSolution(vector<int> &arr){
    map<int,int>mp;
    for (size_t i = 0; i < arr.size(); i++)
    {
        mp[arr[i]]++;
    }
    for(auto it:mp){
        if (it.second == 1)
        {
            return it.first;
        }
        
    }
    
}

int singleElement(vector<int>&arr){
    int maxElement = 0;
    for (size_t i = 0; i < arr.size()-1; i++)
    {
        if(maxElement < arr[i]){
            maxElement = arr[i];
        }
    }
    vector<int>hs(maxElement + 1,0);
    for (size_t i = 0; i < arr.size(); i++)
    {
        hs[arr[i]] += 1; 
    }
    for (size_t i = 1; i <= maxElement + 1; i++)
    {
        if(hs[i] == 1){
            return i;
        }
    }
}

int main(){
    vector<int>arr = {1,1,2,3,3,4,4};
    int answer = singleElement(arr);
    cout<<answer<<endl;
    int answer1 = batterSolution(arr);
    cout<<answer1<<endl;
}