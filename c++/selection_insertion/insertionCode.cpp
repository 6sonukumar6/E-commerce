#include<iostream>
using namespace std;
int main() {
    int arr[] = {5,3,-1,-4,2};
    int n = 5;
    for(int ele : arr){
        cout<<ele<<" ";
    }  
    // insertion  sort 
    for(int i=1;i<n;i++){
        // adjust i to correct position
        int j = i;
        while(j >= 1){
            if(arr[j] >= arr[j-1]) break;
            else swap(arr[j],arr[j-1]);
            j--;
        }
        
    }
    cout<<endl;
    for(int ele : arr){
        cout<<ele<<" ";
    }
}