#include<iostream>
using namespace std;

int  main() {
    int a;
    cout<<"No of rows :";
    cin>>a;
    int  mid = a/2 + 1;
    for(int i=1; i<=a; i++){
        cout<<i<<"   ";
        for(int j=1; j<=a; j++){
            if(i==j || i+j==a+1)  cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}