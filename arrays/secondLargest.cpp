#include<bits/stdc++.h>
using namespace std;


//Second Largest
int secondLargest(vector<int> &arr){
    int Largest = arr[0];
    int secondLargest = -1;
    for (size_t i = 1; i < arr.size(); i++)
    {
        /* code */
        if (arr[i] > Largest)
        {
            /* code */
            secondLargest = Largest; 
            Largest = arr[i];
        }
        else if(arr[i] < Largest && arr[i] > secondLargest){
            secondLargest = arr[i];
        }
        
    }
    return secondLargest;
    
}

int secondSmallest(vector<int> &arr){
    int smallest = arr[0];
    int ssmallest = INT_MAX;
    for (size_t i = 0; i < arr.size(); i++)
    {
        if(arr[i] < smallest){
            ssmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] > smallest && arr[i] < ssmallest){
            ssmallest = arr[i];
        }
        
    }
    return ssmallest;
    
}
int main(){
    vector<int> arr = {6,4,1,3,7,10};
    int secondsmallest = secondSmallest(arr);
    int slargest = secondLargest(arr);
    cout<<"Second Smallest is "<<secondsmallest<<endl;
    cout<<"Second Largest is "<<slargest;
}