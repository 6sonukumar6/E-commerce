#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    v.push_back(6);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(1);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(9);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(0);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    
    //if yoou want to uopdate
    v[0] = 23;

    v.push_back(12);
    v.push_back(13);
    v.push_back(14);
    v.push_back(15);
    v.push_back(17);
    for (int i=0;i<9;i++)
    {
       cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<"size:"<<v.size()<<" "<<"capacity:"<<v.capacity()<<endl;
    v.pop_back();
    v.pop_back();
    v.pop_back();
    cout<<"size:"<<v.size()<<" "<<"capacity:"<<v.capacity()<<endl;
}