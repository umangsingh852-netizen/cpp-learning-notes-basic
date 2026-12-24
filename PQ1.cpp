// Question 1 : Print the number of all 7’s that are in the 2d array.
// Example :
// Input - int arr[ ][ ] = { {4,7,8}, {8,8,7} }; n = 2, m = 3
// Output - 2

#include <iostream>
using namespace std;

void finder(int mat[][3], int n, int m){
    int count =0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m;j++){
            if(mat[i][j]==7){
                count++;
            }
        }
    }
    cout<<"frequency of 7 is "<<count;
}

int main(){
    int matrix[2][3]= { {4,7,8}, {8,8,7} };

    finder(matrix, 2, 3);
}