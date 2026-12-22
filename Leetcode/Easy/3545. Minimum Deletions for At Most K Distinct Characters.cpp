#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        if(s.size()<=k) return 0;
        map<char,int> freq;
        for(auto i : s)
        {
            freq[i]++;
        }
        vector<int> count;
        for(auto i=freq.begin();i!=freq.end();i++)
        {
            count.push_back(i->second);
        }
        sort(count.begin(),count.end());
        int x=count.size(),i=0;
        long long total=0;
        while(i<count.size() && x>k)
        {
            total+=count[i];
            x--;
            i++;
        }
        return total;
    }
};

int main(){
    
    return 0;
}