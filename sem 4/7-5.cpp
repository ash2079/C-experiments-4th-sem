#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a[]={10,20,30,40,50};
    int n=5;
    int k;
    sort(a,a+n);
    
    cout<<"enter kth smallest element to find";
    cin>>k;
    if (k >= 1 && k <= n) {
        cout << k << "th smallest element is " << a[k - 1];
    } else {
        cout << "Invalid value of k";
    }
}