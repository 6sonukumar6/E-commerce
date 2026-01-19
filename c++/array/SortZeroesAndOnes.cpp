#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v;
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    
    // for(int k=0; k<v.size(); k++) {
    //     cout<<v[k]<<" ";
    // }
    // cout<<endl;
    int n = v.size();
    int i = 0, j = n-1;
    while(i < j) {
        if(v[i] == 0) i++;
        if(v[j] == 1) j--;
        if(i>j) break;
        if(v[i] != 0 && v[j] != 1){
            v[i] == 0;
            v[j] == 1;
            i++;
            j--;
        }
    }
    for(int k=0; k<n; k++) {
        cout<<v[k]<<" ";
    }
    cout<<endl;
}