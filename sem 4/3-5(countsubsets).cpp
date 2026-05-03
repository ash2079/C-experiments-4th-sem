#include<iostream>
using namespace std;

int count(int a[],int n,int sum )
{
    
    if(sum==0)
    {
        return 1;
    }
    if(n==0){
        return 0;
    }
    if(a[n-1]>sum)
    {
       return count(a,n-1,sum);
    }
    else{
        return count(a,n-1,sum)+count(a,n-1,sum -a[n-1]);
    }
}
int main()
{
    int sum=0;
    int a[]={1,2,3,4,5};
    cin>>sum;
    int n = sizeof(a) / sizeof(a[0]);
    
    cout<<count(a,n,sum);
    
}