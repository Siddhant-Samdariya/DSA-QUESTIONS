#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<0) nums[i]*=-1;
        }
        sort(nums.begin(),nums.end());
        return pow(10,5)*nums[nums.size()-1]*nums[nums.size()-2];
    }
};

int main(){
    
    return 0;
}