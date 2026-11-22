#include<bits/stdc++.h>
using namespace std;

int fibonacci1(int num){
    int F[num-1];
    F[0] = 0;
    F[1] = 1;
    for (int i = 2; i < num; i++)
    {
        /* code */
        F[2] = F[1] + F[0];
    }
    return F[num-1];
    
    
}
int fibonacci(int num){
    
    if(num <= 1 ) return num;
    return fibonacci(num-1) + fibonacci(num - 2);
}

int main(){
    int num;
    cin>>num;
    cout<<fibonacci1(num);
    cout<<fibonacci(num);
}