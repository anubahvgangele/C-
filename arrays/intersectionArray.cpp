#include<bits/stdc++.h>
using namespace std;


void optimalApproach(vector<int>&arr1,vector<int>&arr2,int m,int n,vector<int>&ans){
    int i = 0;
    int j = 0;
    while(i < n && j < m){
           if (arr1[i] < arr2[j])
            {
                /* code */
                i++;
                
            }
            else if(arr1[i] == arr2[j])
            {
                /* code */
                ans.push_back(arr1[i]);
                i++;
                j++;
                
            }
            else{
                j++;
                
            }
            
    }
    
}

//T.C = (n*m) S.C = (m)
void bruteForce(vector<int>&arr1,vector<int>&arr2,int m,int n,vector<int>&ans){

    int arr[m] ={0};
    for (size_t i = 0; i < n; i++)
    {
        for (size_t j = 0;j < m; j++)
        {
            if(arr1[i] == arr2[j] && arr[j] == 0){
                ans.push_back(arr1[i]);
                arr[j] = 1;
                break;
            }
            if(arr2[j] > arr1[i]) break;
            
        }
        
    }
    
}

int main(){
    vector<int>arr1 = {1,1,2,4,5,6,7};
    vector<int>arr2 = {1,1,2,4,5};
    vector<int>ans;
    int n = arr1.size();
    int m = arr2.size();
    /* bruteForce(arr1,arr2,m,n,ans); */
    optimalApproach(arr1,arr2,m,n,ans);
    for (size_t i = 0; i < ans.size(); i++)
    {
        /* code */
        cout<<ans[i]<<" ";
    }
    

}