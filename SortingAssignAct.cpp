#include <iostream>
using namespace std;

void PrintArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<",";
    }
}

void BubbleSort(int arr[], int n){
    for(int i=0; i<n-1;i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
    PrintArray(arr, n);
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
    PrintArray(arr, n);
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
    int arr[10] = {3, 6, 2, 1, 8, 7, 4, 5, 3, 1};
    int n = 10;
    BubbleSort(arr, n);
    SelSort(arr, n);
    InsertionSort(arr, n);
    CountSort(arr, n);
    return 0;
}