#include <iostream>
#include<cstring>
using namespace std;

void perm(string &s,int index)
{
    if(index==s.length())
    {
        cout<< s <<endl;
        return;
    }
    for(int i=index;i<s.length();i++)
    {
        swap(s[index],s[i]);
        perm(s,index+1);
        swap(s[index],s[i]);
    }
}
int main()
{
    string s;
    cout<<"enter string: ";
    cin>>s;

    perm(s,0);
    return 0;

}