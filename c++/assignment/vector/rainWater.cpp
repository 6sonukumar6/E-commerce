#include<iostream>
#include<vector>
using namespace std;

int rainWater(vector<int>height){
    int n = height.size();
    int prev[n],max;
    prev[0] = -1;
    max = height[0];
    for(int i = 1; i<n; i++){
        prev[i] = max;
        if(max < height[i]) max = height[i];
    }
    //       finding directly minimum of prev_max and next_max in same array
    //                   without creating a new array
    
    max = -1;
    for(int i =n-1; i>=0; i--){
        if(max < prev[i]) prev[i] = max;
        if(max < height[i]) max = height[i];
    }
    int count = 0;
    for(int i = 1; i< n-1; i++){
        int diff = prev[i]-height[i];
        if(diff>0) count+=diff;
    }
    return count;
}

int main(){
    vector<int>height = {4,2,0,3,2,5};
    cout<<rainWater(height);
}