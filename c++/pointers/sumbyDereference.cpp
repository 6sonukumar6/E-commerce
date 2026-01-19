#include<iostream>
using namespace std;
int main(){
    int x , y;
    int* p1 = &x, *p2 = &y;
    cout<<"enter x and y :";
    cin>>*p1>>*p2;
    cout<<*p1 + *p2<<endl;
    cout<<x + y;
}