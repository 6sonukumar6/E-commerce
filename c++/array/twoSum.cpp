#include<iostream>
using namespace std;
int main(){
    int n,x;
    cout<<"enter target: ";
    cin>>x;
    cout<<"enter no. of elements: ";
    cin>>n;
    int arr[n];
    cout<<"enter array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n-1;i++){
        for(int j=i;j<n;j++){
             if(arr[i]+arr[j]==x){
                cout<<i<<","<<j<<endl;
             }
        }
    }


}
