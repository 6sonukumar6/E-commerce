#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no. of elements: ";
    cin>>n;
    int arr[n],arr2[n];
    cout<<"enter array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<endl;
    for(int i=0;i<n;i++){
       arr2[i] = arr[n-i-1];
    }
    cout<<"original array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"new array: ";
    for(int i=0;i<n;i++){
        cout<<arr2[i]<<" ";
    }

}
