#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"enter no. of rows: ";
    cin>>m;
    int n;
    cout<<"enter no. of columns: ";
    cin>>n;
    int arr[m][n];
    cout<<"enter elements for matrix:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    // wave print
    for(int i=0;i<n;i++){
        if(i%2==0){
           for(int j=0;j<m;j++){
              cout<<arr[j][i]<<" ";
           }      
        } 
        else{
            for(int j=m-1;j>=0;j--){
            cout<<arr[j][i]<<" ";
            } 
        } 
    }
}