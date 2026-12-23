#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> ans;
        int sum=0;
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<matrix[i].size();j++)
            {
                sum+=matrix[i][j];
            }
            ans.push_back(sum);
            sum=0;
        }
        return ans;
    }
};

int main(){
    
    return 0;
}