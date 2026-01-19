#include<iostream>
#include<string>
using namespace std;
int main() {
    string s = "AZYZXBDJKX";
    string str ="";
    int i = 0;
    while(s[i] != '\0'){
        if(s[i] >= 'X') str.push_back(s[i]);
        i++;
    }
    int n = str.size();
    for(int i=0;i<n-1;i++){
        bool flag = true;
        for(int j=0;j<n-1-i;j++){
            if(str[j]>str[j+1]){
                swap(str[j],str[j+1]);
                flag = false;
            }
        }
        if(flag == true) break;
    }
    cout<<str;
}