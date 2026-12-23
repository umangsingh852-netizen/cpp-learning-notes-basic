#include <iostream>
using namespace std;

void PrintArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<",";
    }
}

void CountSort(int arr[], int n){
    int freq[100000];
    int minValue=INT_MAX, maxValue=INT_MIN;
    for(int i=0; i<n; i++){
        minValue=min(minValue, arr[i]);
        maxValue=max(maxValue, arr[i]);
    }

    for(int i=0; i<n; i++){
        freq[arr[i]]++;
    }

    for(int i=minValue, j=0; i<=maxValue; i++){
        while(freq[i] > 0){
            arr[j++] = i;
            freq[i]--;
        }
    }
    PrintArray(arr, n);
}

int main(){
    int arr[10] = {5, 4, 1, 3, 2, 3, 2, 4, 6, 5};
    int n = sizeof(arr)/sizeof(int);
    CountSort(arr, n);

    return 0;
}