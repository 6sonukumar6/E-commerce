#include<bits/stdc++.h>
using namespace std;

int factorial(vector<int>&v, int x){
    v.push_back(1);
    int size = 1;
    for(int i =2; i<=x; i++){  //factorial of given number
        int carry =0;
        for(int j=0; j<size; j++){   
            int product = v[j]*i+carry;
            v[j] =product%10;
            carry =product/10;
        }
        while(carry){
            v.push_back(carry);
            carry/=10;
            size++;
        }
    }
    reverse(v.begin(), v.end());
    return size;
}

int main(){
    vector<int>v;
    int x=6;
    int size = factorial(v, x);
    
    for(int i =0; i<size; i++){
        cout<<v[i]<<" ";
    }
}