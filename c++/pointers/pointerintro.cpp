#include<iostream>
using namespace std;
int main(){
    int x = 4;
    int* p = &x;

    cout<<&x<<endl;
    cout<<p<<endl;
    cout<<*p<<endl;

    *p = 6;
    cout<<"new x :"<<x;
}