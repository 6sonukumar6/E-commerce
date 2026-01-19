#include<bits/stdc++.h>
using namespace std;

int firstNonRepeating(int a[], int size){
    for(int i=0; i<size; i++){
        bool flag = true;
        for(int j=0; j<size; j++){
            if(i!=j && a[i]==a[j]) {
                flag = false;
                break;
            }
        }
        if(flag == true) return a[i];
    }
}

int main(){
    int arr[7] = {3,2,7,2,7,3,4};
    cout<<firstNonRepeating(arr,sizeof(arr));
    cout<<endl;
}

