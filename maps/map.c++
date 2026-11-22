#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"enter array size ";
    cin>>n;
    int arr[n];
    map<int,int>mpp;
    for (size_t i = 0; i < n; i++)
    {
        /* code */
        cin>>arr[i];
        mpp[arr[i]]++;
    }
    
    int res=0;
    int mn = 1e9;
    int max = 0;
    int MaxElement = 0;
    for(auto it : mpp){
        if (it.second < mn)
        {
            /* code */
            mn = it.second;
            res= it.first;
            
        }
     
        if(it.second > max)
        {
            /* code */
            max = it.second;
            MaxElement = it.first;
        }
       
      
        
    }
    cout<<"The minimum element is = "<<res<<" And the frequency is = "<<mn<<endl;
    cout<<"The maximum element is = "<<MaxElement<<" And the frequency is = "<<max<<endl;

    
    
    /*  int queries;
    cout<<"Enter Queries";
    cin>>queries;
    while(--queries){
        int number;
        cin>>number;
        cout<<"Number Of Queries is = "<<mpp[number];
    } */
    
}