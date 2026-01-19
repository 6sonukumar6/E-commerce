#include<bits/stdc++.h>
#include<vector>
using namespace std;

void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    return;
}
void display(vector<int>a, int size){
    for(int i=0; i<size; i++){
        cout<<a[i]<<" ";
    }
    return;
}

void moveAllZerosEnd(vector<int>a){
    int i=0, j=0;
    while(j<6){
        if(a[i] != 0) i++, j++;
        else if(a[i+1] != 0) {
            swap(a[i], a[i+1]);
            i++, j++;
        }
        else {
            while (a[j+1] == 0) j++;
            while(i<j) {
                swap(a[j], a[j+1]);
                j--;
            }
        }
    }
    return;
}

int main(){
    vector<int> v={4,7,6,0,0,8};
    moveAllZerosEnd(v);
    display(v,6);
}