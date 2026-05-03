#include<iostream>
using namespace std;
int main()
{
    int a[5]={1,2,3,4,5};
    int n=5;
    int key;
    cout<<"enter key: ";
    cin>>key;
    int low=0,high=n-1,i;
    while(low<=high)
    {
        int mid=(high+low)/2;
        if(key==a[mid])
        {
            cout<<"key found at position "<<mid; 
            break;
        }
        else if (key>a[mid])
        {
            low =mid+1;
        }
        else{
            high=mid-1;
        }
    }
}