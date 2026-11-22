#include<bits/stdc++.h>
using namespace std;


//using double pointer
void doublePointer(int i,int arr[],int j){
    if(i >= j) return;
    swap(arr[i],arr[j-1]);
    doublePointer(i+1,arr,j-1);

}

//using single pointer
void swapArray(int i,int arr[],int n){
    if(i >= n/2) return ;
    swap(arr[i],arr[n-i-1]);
    swapArray(i+1,arr,n);
}

int main(){
    int num;
    cout<<"Enter array size";
    cin>>num;
    int arr[num];
    for (int i = 0; i < num; i++)
    {
        /* code */
        cin>>arr[i];
    }
    swapArray(0,arr,num);
    doublePointer(0,arr,num);
    for (int i = 0; i < num; i++)
    {
        /* code */
        cout<<arr[i];
    }
    
    
    
}