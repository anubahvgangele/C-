#include<bits/stdc++.h>
using namespace std;


//T.C = O(n^2) S.C = O(1)
/* vector<int> bruteForceApproach(vector<int> &arr,int target){
    int n = arr.size();
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (arr[i] + arr[j] == target)
            {
                return {i,j};
            }
            
        }
        
    }
    return {-1,-1};
    
}
 */

//T.C = O(n) S.C = O(n) 
/*  vector<int> BetterApproach(vector<int> &arr,int target){
    unordered_map<int,int> mp;
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        int rem = target - arr[i];
        if (mp.find(rem) != mp.end())
        {
            return {mp[rem],i};
        }
        if(mp.find(rem) == mp.end()){
            mp[arr[i]] = i;
        }
  
    }
    return {-1,-1};
    
}
 */

//T.C = O(n) S.C = O(1) 

vector<int>OptimalApproach(vector<int> &arr,int target){
    int n = arr.size();
    int left = 0;
    int right = n-1;
    
    while (left < right)
    {
        if (arr[left] + arr[right] == target)
        {
            return {left,right};
        }
        else if(arr[left] + arr[right] < target){
            left++;
        }
        else{
            right--;
        }
        
    }
    return{-1,-1};
    
    
}

 int main(){
    vector<int>arr = {1,1,2,3,6,8,10};
    int target = 14;
    vector<int>ans;
    ans= OptimalApproach(arr,target);
    cout<<ans[0]<<" "<<ans[1]<<endl;
}