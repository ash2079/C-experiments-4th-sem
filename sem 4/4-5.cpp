#include<iostream>
using namespace std;
int main()
{
    int a[5]={5,3,4,2,1};
    int n=5;
    int i,max =a[n-1];
    cout<<max<<" is a leader"<<endl;
    for (i=n-2;i>=0;i--)
    {
        if (a[i]>max)
        {
            max=a[i];
            cout<<max<<" is a leader"<<endl;
        }
    }
}