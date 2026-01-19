
#include<iostream>
using namespace std;

int main(){
    int nums[8] = {1,2,-2,-1,4,6,-3,-3};
    int x = 8;
    for(int i=0;i<x-2;i++){
        for(int j=i+1;j<x-1;j++){
            for(int k=j+1;k<x;k++){
                if(nums[i]+nums[j]+nums[k]==0){
                    cout<<i<<","<<j<<","<<k<<endl;
                }
            }
        }
    }
}