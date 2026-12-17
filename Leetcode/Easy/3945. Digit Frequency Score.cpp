#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int digitFrequencyScore(int n) {
        map<int,int> freq;
        while(n>0)
        {
            int digit=n%10;
            freq[digit]++;
            n/=10;
        }
        int score=0;
        for(auto i=freq.begin();i!=freq.end();i++)
        {
            score+=i->first*i->second;
        }
        return score;
    }
};

int main(){
    
    return 0;
}