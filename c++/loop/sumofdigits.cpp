#include<iostream>
using namespace std;

int main() {
    int n, sum=0, lastdigit;
    cout<<"Enter a number: ";
    cin>>n;
    
    while(n>0) {
        lastdigit = n%10;
        sum+=lastdigit;
        n/=10; 
    }
    cout<<sum;
}   