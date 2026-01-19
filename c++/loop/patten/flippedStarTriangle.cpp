#include<iostream>
using namespace std;

int  main() {
    int a,k;
    cout<<"No of rows :";
    cin>>a;
    for(int i=1; i<=a; i++){
        cout<<i<<"   ";
        for(int j=1; j<=a; j++){
            if((i+j)<=a) cout<<" ";
            else cout<<"*";
        }
        cout<<endl;
    }    
}
