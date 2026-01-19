#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
 int main(){
    string str = "raghav is a math teacher. He is a DSA mentor also";
    stringstream ss(str);
    string temp;
    while(ss>>temp){
        cout<<temp;
    }
 }