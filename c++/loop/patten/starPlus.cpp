#include<iostream>
using namespace std;

int  main() {
    int a;
    cout<<"enter odd number :";
    cin>>a;
    int  mid = a/2 + 1;
    for(int i=1; i<=a; i++){
        cout<<i<<"   ";
        for(int j=1; j<=a; j++){
            if(i==mid || j==mid)  cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}