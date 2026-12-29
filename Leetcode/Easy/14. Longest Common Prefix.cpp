#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string x="";
        int s_size=INT_MAX;
        for(int i=0;i<strs.size();i++)
        {
            if(strs[i].size()<s_size) s_size=strs[i].size();
        }
        for(int i=0;i<s_size;i++)
        {
            int same=0;
            for(int j=1;j<strs.size();j++)
            {
                if(strs[j][i]==strs[j-1][i]) same++;
            }
            if(same==strs.size()-1) x+=strs[0][i];
            else break;
            same=0;
        }
        return x;
    }
};

int main(){
    
    return 0;
}