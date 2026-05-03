#include<iostream>
using namespace std;

int sumofdigits(int x)
{
    if(x==0){
        return 0;
    }
    if(x==1){
        return 1;
    }
    else{
        return (x%10)+sumofdigits(x/10);
    }
}
int main()
{
    int n;
    cin>>n;
    cout<<sumofdigits(n);
}