#include <iostream> 
using namespace std;

int main() {
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr)/sizeof(int);
    int key = 11;

    for(int i =0; i<n-1; i++){
        if(arr[i]==key){
            cout<<"Key found at index = "<<i<<endl;
        }
    }
    cout<<endl;
    return 0;
};