#include<bits/stdc++.h>
using namespace std;

//Optimal approach T.C = O(n1 + n2)
void unionList1(vector<int> &arr1,vector<int> &arr2,vector<int> &st){
    int i = 0;
    int j = 0;
   
    while (i < arr1.size() && j < arr2.size())
    {
        /* code */
        if (arr1[i] <= arr2[j])
        {
            /* code */
          if(st.empty() || st.back() != arr1[i]){
            st.push_back(arr1[i]);
          }
          i++;
        }
        else
        {
            /* code */
           if(st.empty() || st.back() != arr2[j]){
            st.push_back(arr2[j]);
           }
           j++;
        }
        
    }
    while(i < arr1.size()){
        if(st.empty() || st.back() != arr1[i])
        {
            /* code */
            st.push_back(arr1[i]);
            
        }
        i++;
    }
    while(j < arr2.size()){
        if(st.empty() || st.back() != arr2[j]){
            st.push_back(arr2[j]);
            
        }
        j++;
    }
}

//Brute force approach T.C O(n1logn + n2logn)
/* void unionList(vector<int>&arr1,vector<int> &arr2,set<int>&st){
    
    for(auto i  : arr1){
        st.insert(i);
    }
    for(auto j  : arr2){
        st.insert(j);
    }
} */

int main(){
    vector<int>arr1 = {1,1,2,3,4,6};
    vector<int>arr2 = {2,4,5,10,12};
    vector<int>st;
   

    unionList1(arr1,arr2,st);
    
    for(auto i:st)
    {
        /* code */
        cout<<i<<" ";
    }
    
}