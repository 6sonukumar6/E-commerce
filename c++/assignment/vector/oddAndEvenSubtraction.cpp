#include<iostream>
#include<vector>
using namespace std;
int evenAndOddSubtraction(vector<int>v){
    int sum = 0;
    for(int i =0; i<v.size(); i++){
        if(i%2==0){
            sum +=v[i];
        } else sum -=v[i];
    }
    return sum;
}
int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(14);
    v.push_back(45);
    v.push_back(50);
    v.push_back(23);
    v.push_back(35);
    cout<<evenAndOddSubtraction(v);
}