#include <iostream> 
using namespace std;

int main(){
//     char word[30];
//    cin>>word;

//    cout<<"Your word is : "<<word<<endl;
//    cout<<"Length is : "<<strlen(word)<<endl;

    char sentence[30];
    cin.getline(sentence, 30);

    cout << " Your Sentence was: "<<sentence<<endl;
    cout<<"length: "<<strlen(sentence)<<endl;
   
   return 0;
}