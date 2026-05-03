#include<iostream>
using namespace std;
int peakelement(int a[],int low=0,int high=4){

    while(low<high){
        int mid =(low+high)/2;
        if(a[mid]<a[mid+1]){
            low = mid+1;
        }
        else{
            high =mid;
        }
    }
    return low;
}
int main(){
    int a[]={12,20,4,6,7};
    int index = peakelement(a);

    cout << "Peak element index: " << index << endl;
    cout << "Peak element value: " << a[index] << endl;
}