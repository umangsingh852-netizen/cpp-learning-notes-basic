#include <iostream>
using namespace std;

void PrintArr(int *arr, int n){
    for(int i=0; i<n;i++){
        cout<<arr[i]<<",";
    }
}

void InsertionSort(int arr[], int n){
    for(int i=0; i<n; i++){
        int curr = arr[i];
        int prev = i-1;
        while(prev >= 0 && arr[prev]>curr){
            swap(arr[prev], arr[prev+1]);
            prev--;

        }
        arr[prev+1]=curr;
    }
    PrintArr(arr, n);
}

int main(){
    int arr[6]={7, 4, 9, 3, 6 ,5};
    int n = sizeof(arr)/sizeof(int);

    InsertionSort(arr, n);

    return 0;
}