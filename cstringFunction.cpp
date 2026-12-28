#include<iostream>
#include<cstring>
using namespace std;

int main(){
    char str1[100];
    char str2[100] = "Hello World ";
    char str3[100];
    strcpy(str1, "ApnaCollege");
    strcpy(str3, str2);
    strcat(str2, str3);
    cout<< str1<<endl;
    cout<< str3<<endl;
    cout<<str2 <<endl;
    return 0;
}