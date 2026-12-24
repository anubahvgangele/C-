#include<bits/stdc++.h>
using namespace std;


//National flag solution T.C = O(n)
 * Dutch National Flag Algorithm
 * Sorts an array containing only 0s, 1s and 2s.
 *
 * Time Complexity:  O(n)  -> single pass
 * Space Complexity: O(1)  -> no extra array
 */
void optimalSolution(int arr[], int n) {
    int low = 0;        // next position for 0
    int mid = 0;        // current element
    int high = n - 1;   // next position for 2

    // Run until all unchecked elements are processed
    while (mid <= high) {
        if (arr[mid] == 0) {
            // Move 0 to the left side
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 2) {
            // Move 2 to the right side.
            // mid is not increased, because the new
            // element at mid is not checked yet.
            swap(arr[mid], arr[high]);
            high--;
        }
        else {
            // 1 stays in the middle
            mid++;
        }
    }
}

/*
 * Counting Method
 * Sorts an array containing only 0s, 1s and 2s.
 *
 * Time Complexity:  O(n)  -> two passes (count + fill)
 * Space Complexity: O(1)  -> only 3 counters
 */
void betterSolution(int arr[], int n) {
    int count0 = 0;   // total number of 0s
    int count1 = 0;   // total number of 1s
    int count2 = 0;   // total number of 2s

    // Step 1: Count 0s, 1s and 2s
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            count0++;
        }
        else if (arr[i] == 1) {
            count1++;
        }
        else {
            count2++;
        }
    }

    // Step 2: Fill the array again in sorted order
    int index = 0;    // position where next value will be written

    // First, put all 0s
    while (count0--) {
        arr[index++] = 0;
    }

    // Then, put all 1s
    while (count1--) {
        arr[index++] = 1;
    }

    // At last, put all 2s
    while (count2--) {
        arr[index++] = 2;
    }
}

//Brute Force T.C = O(n.logn) S.C = O(n)
/* void bruteForceSolution(int arr[],int n){
    sort(arr,arr + n);
} */

int main(){
    int arr[7] = {1,0,0,1,2,2,0};
    /* bruteForceSolution(arr,7); */
    betterSolution(arr,n);
    
    for (size_t i = 0; i < 7; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}