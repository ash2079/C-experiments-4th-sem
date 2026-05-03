#include<iostream>
using namespace std;
int main(){
    int a[]={1,3,5,6,2};
    int max =0;
    int n = sizeof(a)/sizeof(a[0]);
    int i,j,first,sec;
    for(i =0;i<n;i++){
        for(j=i+1;j<n;j++){
           int val =a[i]&a[j];

           if(val >max){
            max =val;
            first = a[i];
            sec = a[j];
           }
        }
    }
    cout<<first<<" "<<sec;
}