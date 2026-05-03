
#include <iostream>
using namespace std;
int main()
{
    int a[5]={0,1,0,2,3};
    int i,j;
    int pos =0;
    for (i=0;i<5;i++)
    {
        if (a[i]!=0)
        {
            a[pos]=a[i];
            pos +=1;
        }
    }
    for (i=pos;i<5;i++)
    {
        a[i]=0;
    }
    for(i=0;i<5;i++)
    {
        cout<<a[i]<<" ";
    }
}