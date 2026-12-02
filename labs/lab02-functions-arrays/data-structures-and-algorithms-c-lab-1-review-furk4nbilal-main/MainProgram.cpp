#include "functions.hpp"

#include <stdexcept>

#include <iostream>

using namespace std;
 
// Implement each function. Keep unfinished stubs so the project still compiles.

// Do not add main(); Catch2 supplies it.

int sumArray(const int arr[], int n) {

    int sum = 0;

    for(int i = 0; i < n; i++)

        sum = sum + arr[i];

    return sum;

}

int findMax(const int arr[], int n) {

    int maxValue = arr[0];

    for (int j = 1; j < n; j++)

        if(maxValue < arr[j]){

            maxValue = arr[j];

        }

    return maxValue;

}

void reverseArray(int arr[], int n) {

    int left = 0;

    int right  = n - 1;

    while(left < right){

        int temp = arr[right];

        arr[right] = arr[left];

        arr[left] = temp;

        left++;

        right--;

    }

    //for(int i = 0; i < n/2; i++){

    //int temp = arr[n - 1 - i];

    //arr[n - 1 - i] = arr[i];

    //}

}

bool isSorted(const int arr[], int n){

    for(int i = 1; i < n; i++){

        if(arr[i] < arr[i - 1]) return false;

    }

    return true;

}

int countGreaterThanAverage(const int arr[], int n) {

    int sum = sumArray(arr, n);

    int count = 0;

    for(int i = 0; i < n; i++){

        if(arr[i]*n > sum) count++;

    }

    return count;

}
 
//int main() {

//    int arr[] = {10, 20, 30, 40, 50}; 

//    int n = 5; 


//    cout << "Sum" << endl;

//    cout << sumArray(arr, n)<< endl;

//    cout << "Max" << endl;

//    cout << findMax(arr, n)<< endl;
 
//    reverseArray(arr, n);

//    cout << "Reverse Array" << endl;

//  for(int i = 0; i < n; i++)

//        cout << arr[i] << " ";

  //  cout << endl;

   // cout << "Sorted or Not" << endl;

   // cout << isSorted(arr, n)  << endl;
 
    //cout << "Greater than average" << endl;

    //cout << countGreaterThanAverage(arr,n) << endl;

//}
 
