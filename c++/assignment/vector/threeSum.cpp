#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> threeSum(vector<int>v,int x){
    vector<vector<int>> v1;
    int n = v.size();
    for(int i =0; i<n-2; i++){       
        for(int j =i+1; j<n-1; j++){       
            for(int k =j+1; k<n; k++){       
                if(v[i]+v[j]+v[k] == x){
                    v1.push_back({v[i],v[j],v[k]});
                }
            }
        }
    }
    return v1;
}

int main(){
    int x =5;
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
    threeSum(v,x);
}