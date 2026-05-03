
#include<iostream>
#include<cstring>
using namespace std;
int main(){
    string s1 ="sos";
    string rev ="";
    for (int i =s1.length()-1;i>=0;i--){
        rev += s1[i];
    }
    cout<<rev;
    if(rev==s1){
        cout<<" String is a palindrome.";
    }
    else{
        cout<<" not a palindrome.";
    }
}