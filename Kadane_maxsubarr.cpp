#include <iostream>
using namespace std;

void maxSubArrK(int *arr, int n){
    int maxSum=INT_MIN;
    int CurrSum=0;
    for(int i=0; i<n ; i++){
        CurrSum += arr[i];
        maxSum=max(maxSum, CurrSum);
        if(CurrSum<0){
            CurrSum=0;
        }
    }


    
    cout<<"maximum subarr sum "<<maxSum<<endl;
}

int main(){
    int arr[6]  = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr)/sizeof(int);


    maxSubArrK(arr, n);
    return 0;
}