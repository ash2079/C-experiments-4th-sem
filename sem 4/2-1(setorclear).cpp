#include<iostream>
using namespace std;
int main(){
    int n=6;
    int pos=2;
    int mask = 1<<pos;
    if (n&mask){
        cout<<"set";
    }
    else{
        cout<<"clear";
    }
}
