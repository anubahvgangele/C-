#include<bits/stdc++.h>
using namespace std;

//T.C=O(n^2) S.C = O(1)
int Bruteforce1(vector<int>&arr,int key){
    int count = 0;
    for (size_t i = 0; i < arr.size(); i++)
    {
        int sum = 0;
        for (size_t j = i; j < arr.size(); j++)
        {
            sum += arr[j];
            if (sum == key)
            {
                count++;
            }
            
        }
        
    }
    return count;
    
}

//T.C = O(n) s.c=O(n)
int subarraysum(vector<int>&arr,int key){
    vector<int>ps(arr.size(),0);
    
    ps[0] = arr[0];
    int count = 0;
    for (size_t i = 1; i < arr.size(); i++)
    {
        /* code */
        ps[i]=ps[i-1]+arr[i];
    }
    //Define map
    unordered_map<int,int>mp;
  
    for (size_t i = 0; i < arr.size(); i++)
    {
        int require = ps[i] - key;
        //prefix sum equal to k
        if(ps[i] == key){
            count++;
        }
        //Checking require value frequency present in map
        if(mp.find(require) != mp.end()){
                count += mp[require];
        }
        //If not present then add it and giving there initial frequency 0.
        if(mp.find(ps[i]) == mp.end()){
            mp[ps[i]] = 0;
        }
        mp[ps[i]]++;
    }
    return count;
    
}

int main(){
    vector<int>arr = {9,4,0,20,3,10,5};
    int ans = subarraysum(arr,33);
    int ans1 = Bruteforce1(arr,33);
    cout<<ans<<endl;
    cout<<ans1<<endl;

}