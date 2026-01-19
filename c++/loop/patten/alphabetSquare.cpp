#include<iostream>
using namespace std;

int  main() {
    int a;
    cout<<"enter number of row :";
    cin>>a;
    for(int i=1; i<=a; i++){
        cout<<i<<"   ";
        for(int j=1; j<=i; j++){
            cout<<(char)(j+64)<<" ";
        }
        cout<<endl;
    }
}