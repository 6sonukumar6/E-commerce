#include<iostream>
using namespace std;

int main() {
    int n, count=0;
    cout<<"Enter a prime numbeer: ";
    cin>>n;
    for(int i=1; i<=n; i++) {
        if(n%i==0) {
            count+=1;
        }
    }
    if(count==2) cout<<"prime";
    else cout<<"composite";
}