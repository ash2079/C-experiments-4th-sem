#include<iostream>
using namespace std;
int main()
{
    int a[5] ={1,5,3,2,4};
    int max= a[0],i,j;
    for (i=0;i<5;i++)
    {
       if (a[i] >max)
       {
           max =a[i];
       }
    }
    int sec =-1;
    for(i=0;i<5;i++)
    {
        if (a[i]< max && a[i]>sec)
        {
            sec =a[i];
        }
    }
    cout<<max;
    cout<<sec;
}