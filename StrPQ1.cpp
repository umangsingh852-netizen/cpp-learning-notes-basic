#include <iostream> 
#include <cstring>
#include<string>
using namespace std;

// Question 1 : Count how many times lowercase vowels occurred in a String entered by the user.

int getVowelCount(string s){
    int vowelCount = 0;
    for(int i=0; i<s.length(); i++){
        if(s[i] ==  'a' || s[i] == 'e' || s[i]=='i' || s[i] == 'o' || s[i] == 'u'){
            vowelCount++;
        }
    }
    return vowelCount;
}

int main(){
    string s = "Hello Namaste Satsriakal";
    cout<<getVowelCount(s)<<endl;
}