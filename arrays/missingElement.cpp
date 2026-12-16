#include<bits/stdc++.h>
using namespace std;

//T.C = O(n) S.C = O(1)
int OptimalSolution1(vector<int>&arr,int n){
    int xor1=0;
    int xor2=0;
    for (size_t i = 0; i < n-1; i++)
    {
        xor1 = xor1^(i+1);
        xor2 = xor2^arr[i];
    }
    xor1 =  xor1 ^ n;
    int answer = xor1^xor2;
    return answer;
    
}

//T.C = O(n) S.C = O(1)
int OptimalSolution(vector<int> &arr,int n){
    int TotalSum = (n*(n+1))/2;
    int sum = 0;
    for (size_t i = 0; i < arr.size(); i++)
    {
        /* code */
        sum += arr[i];
    }
    int answer = TotalSum - sum;
    return answer;
    
}

//T.C = O(n)+O(n) S.C = O(n)
int batterSolution(vector<int>&arr,int n){
    vector<int>hs(n+1,0);
    for (size_t i = 0; i < n-1; i++)
    {
        hs[arr[i]] = 1;
    }
    for (size_t i = 1; i <= n; i++)
    {
        if(hs[i] == 0)
            return i;
    }
}

//T.C = O(n*n) Space = O(1)
int bruteForceApproach(vector<int>&arr,int n){
    for (size_t i = 1; i <= n; i++)
    {
        int flag = 0;
        for (size_t j = 0; j < n-1; j++)
        {
            if(arr[j] == i){
                flag = 1;
                break;
                
            }
        }
        if(flag == 0){
            return i;
        }
        
    }
    
}

int main(){
    vector<int>arr = {1,4,2,5};
    int n = 5;
    int missing = bruteForceApproach(arr,n);
    cout<<"Missing Element is = "<<missing<<endl;
    int missing1 = batterSolution(arr,n);
    cout<<"Missing Element is = "<<missing1<<endl;
    int missing2 = OptimalSolution(arr,n);
    cout<<"Missing Element is = "<<missing2<<endl;
    int missing3 = OptimalSolution1(arr,n);
    cout<<"Missing Element is = "<<missing3<<endl;

}