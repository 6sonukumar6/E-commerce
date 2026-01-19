#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    int arr[n];
    cout<<"enter array: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int x = 10;
    bool flag = false;
    for(int i=0; i<n;i++){
        if(arr[i]==x) flag = true;
    } 
    if(flag ==true) cout<<"item present";
    else cout<<"not present";
}