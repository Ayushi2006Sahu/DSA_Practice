class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0){
            return "Green";
        }
        else if(timer==30){
            return "Orange";
        }
        else if(timer<=90 && 30<=timer){
            return "Red";
        }
        return "Invalid";
    }
};