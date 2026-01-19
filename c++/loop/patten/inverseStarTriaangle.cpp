#include<iostream>
using namespace std;

int  main() {
    int a;
    cout<<"No of rows :";
    cin>>a;
    for(int i=a; i>=1; i--){
        cout<<i<<"   ";
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}