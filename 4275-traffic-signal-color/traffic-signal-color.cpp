class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0) return "Green";
        if(timer>30 && timer<=90) return "Red";
        if(timer==30) return "Orange";
        return "Invalid";
    }
};