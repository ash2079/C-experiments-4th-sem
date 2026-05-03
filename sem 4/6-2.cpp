#include<iostream>
using namespace std;
int binarysearch(int a[],int low,int high,int key)
{
    if(low>high){
        return -1;
    }
    int mid =(high+low)/2;
    
    if(key==a[mid]){
        return mid;
    }
    else if(key>a[mid]){
        return binarysearch(a,mid+1,high,key);
    }
    else{
        return binarysearch(a,low,mid-1,key);
    }
}
int main()
{
    int a[5]={1,2,3,4,5};
    int key;
    cin>>key;
     int result = binarysearch(a, 0, 4, key);

    if(result != -1)
        cout << "Element found at index " << result;
    else
        cout << "Not found";
}