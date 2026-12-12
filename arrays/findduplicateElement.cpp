#include<bits/stdc++.h>
using namespace std;


//Optimal Solution T.C = o(n) s.c = o(1)
int uniqueArrayLength2(vector<int> &arr){
    int i = 0;
    for(int j = 0 ; j < arr.size() ; j++ ){
        if(arr[i] == arr[j]){

        }
        else{
            i++;
            arr[i] = arr[j];
        }
    }
    return i+1;
   
    
}


//Through Sets T.C = O(n.log n) S.C = O(n)
int uniqueArrayLength1(vector<int> &arr){
    set<int> st;
    
    for(auto it : arr) {
        st.insert(it);
    }
    return st.size();
   
    
}

int main(){
    vector<int> arr = {1,2,2,3,3,3,5,6};
    int num1 = uniqueArrayLength1(arr);
    int num2 = uniqueArrayLength2(arr);
    cout<<num1<<endl;
    cout<<num2;
}