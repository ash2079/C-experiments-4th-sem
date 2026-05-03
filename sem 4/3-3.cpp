#include<iostream>
using namespace std;

int powr(int n,int m)
{
    int product =0;
    if(m==0){
        return 1;
    }
        return product += n*powr(n,m-1);
}
int main(){
    int m,n;
    cout<<"enter no";
    cin>>n;
    cout<<"enter no to raise to:";
    cin>>m;
    cout<<powr(n,m);
}