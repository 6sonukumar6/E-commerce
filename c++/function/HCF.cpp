#include<iostream>
using namespace std;

int hcf(int x, int y){
    int dividend = max(x,y);
    int divisor = min(x,y);
    while (divisor!=0){
        int a = divisor;
        divisor = dividend%divisor;
        dividend = a;
    }
    return dividend; 
}

int main(){
    int a, b;
    cout<<"enter a and b :";
    cin>>a>>b;
    int HCF = hcf(a,b);
    cout<<HCF;
}