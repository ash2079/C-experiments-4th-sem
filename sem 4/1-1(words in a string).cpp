#include<iostream>
#include<cctype>
#include<algorithm>

using namespace std;
int main(){
    string a ="Hello, Why are you gae?";
    
    int words = count_if(a.begin(),a.end(),[&](char ch){
    static bool inWord = false;
    
    if(!isspace(ch)){
        if(!inWord){
            inWord = true;
            return true;
        }
    }
        else{
            inWord = false;
        }
        return false;
    });
    cout<<"Words ="<<words;
}