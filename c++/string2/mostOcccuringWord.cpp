#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
 int main(){
    string str = "raghav is a math teacher. He is a DSA mentor also";
    stringstream ss(str);
    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    } 
    sort(v.begin(),v.end());
    
    int n = v.size();
    if(n==1){
        cout<<v[0];
        return 0;
    }
    int maxCount = 0;
    int count = 0;
    for(int i=1;i<n;i++){
        if(v[i]==v[i-1]) {
            count++;
            maxCount = max(maxCount,count);
        }
    }
    for(int i=0;i<n;i++){
        int count =1;
        string str = v[i];
        for(int j=i+1;j<n;j++){
            if(v[j]==str) count++;
        }
        if(count == maxCount) cout<<str<<" "<<maxCount<<endl;
    }
}