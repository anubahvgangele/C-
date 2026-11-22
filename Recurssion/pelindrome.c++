#include<bits/stdc++.h>
using namespace std;

bool pelindrome(string str,int i,int num){
    if(i >= num/2) return true;
    if(str[i] == str[num-i-1]){
        return pelindrome(str,i+1,num);
    }
    else{
        return false;
    }
}

int main(){
    string str = "racecar";
    int num = str.size();
    int result = pelindrome(str,0,num);
    if(result){
        cout<<"String is pelindrome";
    }
    else{
        cout<<"String is not pelindrome";
    }
}