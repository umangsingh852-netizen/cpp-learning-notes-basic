#include <iostream>
using namespace std;

void maxSubArr2(int *arr, int n){
    int maxSum=INT_MIN;
    for(int st=0; st<n; st++){
        int currSum=0;
        for(int end=st; end<n; end++){
            currSum += arr[end];
            maxSum = max(maxSum, currSum);
        }
    }

    cout<<"maximum subarr sum "<<maxSum<<endl;
}

int main(){
    int arr[6]  = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr)/sizeof(int);


    maxSubArr2(arr, n);
    return 0;
}