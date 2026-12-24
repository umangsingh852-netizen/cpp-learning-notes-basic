#include <iostream>
using namespace std;

bool Search(int mat[][4], int n, int m, int key){
    int i=0, j=m-1;

    while(i<n && j>=0){
        if(mat[i][j]==key){
            cout<<"Found at call (" <<i<<", "<<j<<")\n";
            return true;
        }else if(mat[i][j]>key){
            j--;
        }else{
            i++;
        }
    }
    cout<<"Key not found\n ";
    return false;
}

int main(){
    int matric[4][4]={{1, 2, 3, 4},
                     {5, 6, 7, 8},
                     {9, 10, 11, 12},
                     {13, 14, 15, 16}};

    Search(matric, 4, 4, 11);
    return 0;
}