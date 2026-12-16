#include<bits/stdc++.h>
using namespace std;

int Solution(vector<int>&arr){
    int maxcount = 0;
    int count = 0;
     for (int i = 0; i < arr.size(); i++) {
        
        if (arr[i] == 1) {
            count++;
            maxcount = max(maxcount, count);
        }
        else {
            count = 0;
        }
    }

    return maxcount;
    
}

int main(){
    vector<int>arr = {1,1,0,0,0,1,1,1,0,0,1,1};
    cout<<Solution(arr);
}