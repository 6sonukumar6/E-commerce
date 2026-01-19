#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"enter rows of matrix: ";
    cin>>m;
    int n;
    cout<<"enter cols of matrix: ";
    cin>>n;
    int arr[m]n];
    cout<<"enter elements for matrix:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    // transpose
    int res[n][m];
    for(int i=0;i<n;i++){
        for(int j=i+1;j<m;j++){
            res[i][j] = arr[i][j];
        }
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<res[i][j]<<" ";
        }
    }
}