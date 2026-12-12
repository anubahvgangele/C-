#include<bits/stdc++.h>
using namespace std;

//Takes O(n) Time

int findlargest2(vector<int> &arr){
    int largest = 0;
    for (size_t i = 0; i < arr.size() ; i++)
    {
        /* code */
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}

//Takes O(n.log n) Time
int findlargest1(vector<int> &arr){
    sort(arr.begin(),arr.end());
    return arr[arr.size() - 1];
}

int main(){
    vector<int>arr = {3,5,1,7,10,9};
    int nums1 = findlargest1(arr);//Solution
    int nums2 = findlargest2(arr);//Optimal solution
    cout<<nums1<<endl;
    cout<<nums2;
}