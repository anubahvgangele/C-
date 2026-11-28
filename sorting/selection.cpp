#include<bits/stdc++.h>
using namespace std;

int main(){
    int a[6] = {13,46,24,52,20,9};
    int min;
    for (size_t i = 0; i < 5; i++)
    {
        min = i;
        for (size_t j = i+1; j <= 5; j++)
        {
            /* code */
            if(a[j] < a[min]){
                min = j;
            }
            int temp = a[i];
            a[i]=a[min];
            a[min]=temp;
            
        }
        
        
    }
    for (size_t i = 0; i < 6; i++)
    {
        /* code */
        cout<<a[i]<<" ";
    }
    
    
}