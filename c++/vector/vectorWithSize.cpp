#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int> v(5, 7); //initial size = 5, each element equals 7
    vector<int> v(5);
    for(int i=0;i<5;i++){
        cin>>v[i];
    }
    for(int i=0;i<5;i++){
        cout<<v[i]<<" ";
    }

    //vector size not given
    vector<int> v;
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
}