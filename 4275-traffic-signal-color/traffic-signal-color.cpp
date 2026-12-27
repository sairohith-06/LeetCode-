class Solution {
public:
    string trafficSignal(int timer) {
        string g = "Green" ;
        string o = "Orange" ;
        string r = "Red" ;
        int t = timer ;
        if( t == 0 ){
            return g ; 
        }
        else if( t == 30 ){
            return o ;
        }
        else if( t > 30 && t <= 90 ){
            return r ;
        }
        else{
            return "Invalid" ;
        }
    }
};