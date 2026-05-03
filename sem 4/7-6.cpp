#include <iostream>
#include<algorithm>
using namespace std;
int main(){
    int i,a[]={1,-1,0,2,-2};
    int n =sizeof(a)/sizeof(a[0]);
    
    sort(a,a+n);
    for(i=0;i<n-2;i++){
        int left =i+1;
        int right =n-1;
        
        while(left<right){
            int sum =a[i]+a[left]+a[right];
            if(sum==0){
                cout<<a[i]<<" "<<a[left]<<" "<<a[right]<<endl;
                left++;
                right--;
            }
              else if (sum < 0) {
                left++;
            }
            else {
                right--;
            }
        }
    }   
}