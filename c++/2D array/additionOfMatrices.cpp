#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"enter number of rows: ";
    cin>>m;
    int n;
    cout<<"enter number of columns: ";
    cin>>n;
    int arr1[m][n];
    int arr2[m][n];
    cout<<"enter elements for matrix1:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr1[i][j];
        }
    }
    cout<<"enter elements for matrix2:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr2[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            arr2[i][j]+=arr1[i][j];
        }
    }
    cout<<"added matrices are:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    }
}