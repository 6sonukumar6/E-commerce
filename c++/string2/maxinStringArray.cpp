#include<iostream>
#include<string>
using namespace std;
 int main(){
    string str[] = {"0123","0023","456","00182","2940","2901"};
    int max = stoi(str[0]);
    int max_idx = 0;
    for(int i=1;i<6;i++){
        int x = stoi(str[i]);
        if(x>max) {
            max = x;
            max_idx = i;
        }
    }
    cout<<max_idx;
 }