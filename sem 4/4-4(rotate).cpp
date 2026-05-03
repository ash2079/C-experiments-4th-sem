#include <iostream>
using namespace std;
int main()
{
    int a[5]={1,2,3,4,5};
    int i,j,n=5;
    int k=2;
    for(j=0;j<k;j++)
    {
        int temp =a[0];
        for(i=0;i<n-1;i++)
        {
            a[i] =a[i+1];
        }
        a[n-1]=temp;
    }
     for(i=0;i<5;i++)
        {
            cout<<a[i];
        }
}