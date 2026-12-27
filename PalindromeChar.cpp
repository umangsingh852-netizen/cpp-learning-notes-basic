#include <iostream>
using namespace std;

bool isPalindrome(char word[], int n){
    int st=0, end = n-1;
    while(st<end){
        if(word[st++]!=word[end--]){
            cout<<"Not Valid Palindrome\n";
            return false;
        }
    }
    cout<<"Valid Palindrome";
    return true;
    
}

int main(){
        char word[] = "udittidu";
        isPalindrome(word, strlen(word));
        return 0;
}