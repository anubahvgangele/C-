#include<bits/stdc++.h>
using namespace std;


int main(){
    int arr[6] = {1,2,3,4,5,6};
    for (size_t i = 5; i >= 0; i--)
    {
        int flag = 0;
        for (size_t j = 0; j<= i-1; j++)
        { 
            /* code */
            if (arr[j]>arr[j+1])
            {
                /* code */
                swap(arr[j],arr[j+1]);
                flag = 1;
            }
           
            
            
        }
        if (flag == 0)
            {
                /* code */
                break;
            }
            cout<<"runs"<<endl;
        
    }
    for (size_t i = 0; i < 6; i++)
    {
        /* code */
        cout<<arr[i]<<" ";
    }
}