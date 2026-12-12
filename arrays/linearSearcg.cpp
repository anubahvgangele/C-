#include<bits/stdc++.h>
using namespace std;

T.C = O(n)
int linearSearch(vector<int> &arr,int key){
    for (size_t i = 0; i < arr.size(); i++)
    {
        if (arr[i] == key)
        {
            /* code */
            return i;
           
        }
        
    }
    return 0;
    
    
}
int main(){
    vector<int> arr = {4,5,2,10,9};
    int key;
    cout<<"Enter Element u want to search"<<endl;
    cin>>key;
    int Element = linearSearch(arr,key);
    if(Element){
        cout<<"Element is present in "<<Element<<" index";
    }
    else{
        cout<<"Element is not present";
    }
}