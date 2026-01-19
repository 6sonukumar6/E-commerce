#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v1;
    for(int i =0; i<=5; i++) {
        int x;
        cin>>x;
        v1.push_back(x);
    }
    int mult = 1;
    for(int i =0; i<=5; i++) {
        mult = mult*v1[i];
    }

    cout<<mult;
}