#include<iostream>
using namespace std;
int main() {
    int arr[] = {5,3,-1,-4,2};
    int n = 5;
    for(int ele : arr){
        cout<<ele<<" ";
    }
    // selection sort 
    for(int i=0;i<n-1;i++){
        // find min & mindx
        int mindx = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[mindx]) mindx = j; 
        }
        // swap
        swap(arr[i],arr[mindx]);
    }
    cout<<endl;
    for(int ele : arr){
        cout<<ele<<" ";
    }
}