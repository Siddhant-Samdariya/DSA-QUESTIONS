#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    double angleClock(int hour, int minutes) {
        // minimum of two angles
        // basically 1 minute = 6 degree & 1 hour = 30 degree and in 1 hour the hour hand moves half the minutes hand
        return min((abs(minutes*6-(((hour*30)%360)+minutes/2.0))),(360-abs(minutes*6-(((hour*30)%360)+minutes/2.0))));
    }
};

int main(){
    
    return 0;
}