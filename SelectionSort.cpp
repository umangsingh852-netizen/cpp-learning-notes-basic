#include <iostream>
using namespace std;

void PrintArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<",";
    }
}

void SelSort(int arr[], int n){
    for(int i=0; i<n-1;i++){
        int minidx=i;
        for(int j=i+1; j<n;j++){
            if(arr[j]<arr[minidx])
            minidx=j;
        }
        swap(arr[i], arr[minidx]);
    }
    PrintArray(arr, n);
}

int main(){
    int arr[6]={6, 4, 8, 3, 2, 9};
    int n = sizeof(arr)/sizeof(int);

    SelSort(arr, n);
}