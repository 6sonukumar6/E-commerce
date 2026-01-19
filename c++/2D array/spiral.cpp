#include<iostream>
using namespace std;
int main() {
    int arr[3][3] = {1,2,3,4,5,6,7,8,9};
    int n=3,m=3; 
    for(int i=0;i<(n/2);i++){
        for(int j=i;j<n-1-i;j++) cout<<arr[i][j]<<" ";
        for(int j=i;j<m-1-i;j++) cout<<arr[j][n-1-i]<<" ";
        for(int j=n-1-i;j>i;j--) cout<<arr[m-1-i][j]<<" ";
        for(int j=m-1-i;j>i;j--) cout<<arr[j][i]<<" ";
    }
}