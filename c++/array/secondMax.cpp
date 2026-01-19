#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"enter no. of elements: ";
    cin>>n;
    int arr[n];
    cout<<"enter array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int max1=arr[0], max2=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max1 ||  arr[i]>max2){
        if(arr[i]>max1){
            max2 = max1;
            max1 = arr[i];
        }
            else max2 = arr[i];
        }
    }
    cout<<"first max valued element :"<<max1<<endl;
    cout<<"second max valued element :"<<max2<<endl;
}
