
#include <iostream>
using namespace std;
int main()
{
    int a[5] = {1,5,2,3,4};
    int i,j;
    for (i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if (a[i]>a[j])
            {
                cout<<"array is not sorted.";
                break;
            }
        }
    }
}