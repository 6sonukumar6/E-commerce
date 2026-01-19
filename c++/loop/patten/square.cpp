#include<iostream>
using namespace std;

int  main() {
    int a,b;
    cout<<"enter number of row :";
    cin>>a;
    cout<<"enter number of column :";
    cin>>b;
    for(int i=1; i<=a; i++){
        cout<<i<<"   ";
        for(int j=1; j<=b; j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}