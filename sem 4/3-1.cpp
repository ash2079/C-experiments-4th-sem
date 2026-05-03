#include<iostream>
using namespace std;
int recursion(int x)
{
    if(x==0)
    {return 0;}
    else{
        return x + recursion(x-1);
    }
}
int main()
{
    int n;
    cin>>n;
    cout<<recursion(n);
}