#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter s: ";
    cin>>s;
    string t;
    cout<<"enter t: ";
    cin>>t;
    sort(s.begin(),s.end()); // arrange according to ascii value 
    sort(t.begin(),t.end());
    if(s == t) cout<<true;
    else cout<<false;
}