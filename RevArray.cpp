#include <iostream>
using namespace std;

void PrintArr(int *arr, int n){
    for(int i=0; i<n; i++){
        cout<<arr[i];
    }
    cout<<endl;
}


int main(){
    int arr[] = {5, 4, 3, 2, 1};
    int n = sizeof(arr)/sizeof(int);
    int start=0;
    int end=n-1;
    while(start = end){
        swap(start, end);
        start++;
        end--;
    }

    PrintArr(arr, n);
    return 0;
}