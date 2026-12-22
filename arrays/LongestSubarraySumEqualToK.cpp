#include<bits/stdc++.h>
using namespace std;

//Optimal Approach T.C = O(n) S.C = O(1)
int optimalSolution(vector<int> &arr,int key){
    int sum = 0;
    int maxlen = 0;
    int right = 0;
    int left = 0;
    while(right < arr.size()){
        sum += arr[right];

        if(sum > key && left < right){
            sum -= arr[left];
            left++;
        }
        if(sum == key){
            maxlen = max(maxlen,right - left + 1);
        }
        right++;
    }
    return maxlen;
}

//Better Approach S.C = O(n) T.C = O(n)
int subarraysumequaltok(vector<int>&arr , int key){
    unordered_map<long long,int>mp;
    int sum = 0;
    int maxLen = 0;
    for (size_t i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        if(sum == key){
            maxLen = max(maxLen,(int)(i+1));
        } 
        
        long long rem = sum - key;
        if (mp.find(rem) != mp.end())
        {
            int len = i - mp[rem];
            maxLen = max(maxLen,len);
        }
        if (mp.find(sum) == mp.end())
        {
           mp[sum] = i;
        }
        
    }
    return maxLen;
    
}

int main(){
    vector<int>arr = {1,2,3,1,1,1,1,3,3};
    int ans = subarraysumequaltok(arr,6);
    int ans2 = optimalSolution(arr,6);
    /* int ans1 = Bruteforce1(arr,33); */

    cout<<ans<<endl;
    cout<<ans2;
  
}