#include<iostream>
#include<vector>
using namespace std;

vector<int> missingInSorted(vector<int>a) {
    vector <int>v2;
    for(int i = 0; i < a.size()-1; i++){
        int diff = a[i+1] - a[i];
        if(diff > 1) {
            for(int j = 1; j < diff; j++){
                v2.push_back(a[i]+j);
            }
        }
    }
    return v2;
}

int main(){
    vector<int>a;
    a.push_back(12);
    a.push_back(13);
    a.push_back(17);
    a.push_back(22);
    a.push_back(23);
    a.push_back(25);
    vector<int>v3 = missingInSorted(a);
    for(int i = 0; i<v3.size())
}