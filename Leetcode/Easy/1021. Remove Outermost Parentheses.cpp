#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        queue<char> p;
        int left=0,right=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='(') left++;
            else if(s[i]==')') right++;
            if(left!=right && left!=1) p.push(s[i]);
            else if(left==right)
            {
                left=0;
                right=0;
            }
        }
        s="";
        while(!p.empty())
        {
            s+=p.front();
            p.pop();
        }
        return s;
    }
};

int main(){
    
    return 0;
}