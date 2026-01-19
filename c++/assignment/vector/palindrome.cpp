#include<iostream>
#include<vector>
using namespace std;
bool palindrome(vector<int>v1){
    int n = v1.size();
    for(int i =0; i<n; i++){       
        if(v1[i] != v1[n-1-i]) return false;
    }
    return true;
}

int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    v.push_back(60);
    v.push_back(50);
    v.push_back(40);
    v.push_back(30);
    v.push_back(20);
    v.push_back(10);
    cout<<palindrome(v)<<endl;
}