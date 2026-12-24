// Question 2 : Print out the sum of the numbers in the second row of the “nums” array.
// Example :
// Input - int nums[ ][ ] = { {1,4,9}, {11,4,3}, {2,2,3} };
// Output - 18

#include <iostream>
using namespace std;

void summer(int mat[3][3], int n, int m){
    int sum=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i==2){
                sum += mat[i][j];
            }
        }
    }
    cout<<"sum is =  "<<sum;
}

int main(){
    int matrix[3][3] = { {1,4,9}, {11,4,3}, {2,2,3} };

    summer(matrix, 3, 3);
    return 0;
}  