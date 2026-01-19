#include<iostream>
using namespace std;

int  main() {
    int a;
    cout<<"No of rows :";
    cin>>a;
    int k= 1;
    for(int i=1; i<=a; i++){
        cout<<i<<"   ";
        for(int j=1; j<=i; j++){
            cout<<k<<" ";
            k++;
        }
        cout<<endl;
    }
}