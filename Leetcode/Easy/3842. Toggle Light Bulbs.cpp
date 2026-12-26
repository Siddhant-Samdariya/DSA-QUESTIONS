#include<bits/stdc++.h>
using namespace std;

// class Solution {
// public:
//     vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         if(bulbs.size()==1) return bulbs;
//         sort(bulbs.begin(), bulbs.end());
//         if(bulbs.size()==2)
//         {
//             if(bulbs[0]==bulbs[1]) return {};
//             else return bulbs;
//         }
//         vector<int> on;
//         int count = 1;
//         for (int i = 1; i < bulbs.size(); i++) {
//             if (bulbs[i] == bulbs[i - 1])
//                 count++;
//             else {
//                 if (count % 2 != 0)
//                     on.push_back(bulbs[i - 1]);
//                 count = 1;
//             }
//         }
//         if (bulbs[bulbs.size() - 1] != bulbs[bulbs.size() - 2])
//             on.push_back(bulbs[bulbs.size() - 1]);
//         else if (bulbs[bulbs.size() - 1] == bulbs[bulbs.size() - 2] &&
//                  count % 2 != 0)
//             on.push_back(bulbs[bulbs.size() - 1]);
//         return on;
//     }
// };

// class Solution {
// public:
//     vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         map<int, int> freq;
//         for (int i : bulbs) {
//             freq[i]++;
//         }
//         vector<int> on;
//         for (auto i = freq.begin(); i != freq.end(); i++) {
//             if (i->second % 2 != 0)
//                 on.push_back(i->first);
//         }
//         return on;
//     }
// };

int main(){
    
    return 0;
}