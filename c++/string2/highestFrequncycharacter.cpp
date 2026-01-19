#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
 int main(){
    string s;
    cin>>s;
    // sort(s.begin(),s.end());
    // int maxm = 1;
    // int count = 1;
     int n = s.length();
    // if(n==1){
    //     cout<<maxm;
    //     return 0;
    // }
    // for(int i=1;i<n;i++){
    //     if(s[i]==s[i-1]){
    //         count++;
    //         maxm = max(count,maxm);
    //     }
    //     else count = 1;
    // }

    // for(int i=0;i<n;i++){
    //     int count = 1;
    //     char ch = s[i];
    //     for(int j=i+1;j<n;j++){
    //         if(s[j]==ch) count++;
    //     }
    //     if(count == maxm) cout<<ch<<" "<<maxm<<endl;
    // }
     
    vector<int> v(26,0);
    for(int i=0;i<n;i++){
        char ch = s[i];
        int ascii = (int)ch;
        arr[ascii-97]++;
    }
    int max = 0;
    for(int i=0;i<26;i++){
        if(arr[i]>max) max = arr[i];
    }

    for(int i=0;i<26;i++){
        if(arr[i]==max){
            int ascii =  i + 97;
            char ch = (char)ascii;
            cout<<ch<<" "<<max<<endl;
        }
    }
}