#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    // string s = "abcdef";
    // // s.substr(idx,len)
    // cout<<s.substr(2,3)<<endl; // cde
    // cout<<s.substr(1)<<endl; // bcdef

    string str;
    cout<<"Enter a string: ";
    cin>>str;
    // abcdefgh  -> n=8
    int n = str.size();
    cout<<str.substr(n/2);
}