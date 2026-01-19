#include<iostream>
#include<vector>
using namespace std;
int uniqueNumberFind(vector<int>v1){ 
    for(int i =0; i<v1.size(); i++){
        int count = 0;
        for(int j=0; j<v1.size(); j++){
            if(i!=j && v1[i] == v1[j]) {
            count +=1;
            } 
        } 
        if(count == 0) cout<<v1[i]<<" ";
    }
}

int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(14);
    v.push_back(35);
    v.push_back(50);
    v.push_back(10);
    v.push_back(32);
    v.push_back(14);
    v.push_back(35);
    v.push_back(50);
    v.push_back(10);
    v.push_back(35);
    uniqueNumberFind(v);
}