#include<bits/stdc++.h>
using namespace std;

void  rotateArray2(vector<int> &arr,int nums){
    int n = arr.size();
    nums = nums % arr.size();
    

    reverse(arr.begin(),arr.begin() + nums);
    reverse(arr.begin() + nums,arr.begin()+n);
    reverse(arr.begin(),arr.begin()+n);
}

/*  void rotateArray1(vector<int> &arr,int nums){
    int Size = arr.size();
    nums = nums % Size;
    int temp[nums];
    for (size_t i = 0; i < nums; i++)
    {
        
        temp[i] = arr[i];
    }
    for (size_t i = nums ; i < Size; i++)
    {
        arr[i-nums] = arr[i];
    }
    for (size_t i = Size - nums; i < Size; i++)
    {
        
        arr[i] = temp[i - (Size - nums)];
    }
} 
 */
/*  T.C = O(N * k)where k is the number of rotations
void rotateArray(vector<int> &arr,int nums){
    if(arr.size() == 0) return;
    //Handle the edge cases because if user wants to rotate more then array size.
    nums = nums % arr.size();
    
    while(nums){
    int temp = arr[0];
    
    for (size_t i = 1; i < arr.size(); i++)
    {
         code 
        arr[i-1] = arr[i];
    }
    arr[arr.size() - 1] = temp;
    nums--;
    }
   
    
}  */
 
int main(){
    vector<int> arr = {1,1,2,4,6};
    
    cout<<"Number of postion you want to rotate ";

    int nums;

    cin>>nums;
    
    /* rotateArray(arr,nums); */
   /*  rotateArray1(arr,nums); */
    rotateArray2(arr,nums);
    for (size_t i = 0; i < arr.size(); i++)
    {
        /* code */
        cout<<arr[i];
    }
    
    
}