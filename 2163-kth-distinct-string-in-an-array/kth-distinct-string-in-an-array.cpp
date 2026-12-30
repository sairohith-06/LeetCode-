class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans = "" ;
        map<string,int>mp ; 
        for(string s : arr){
            mp[s]++ ;
        }
        int flag = 0 ;
        for(string s : arr){
            if(mp[s] == 1){
                flag++ ;
                if(flag == k){
                   ans = s ; 
                   return ans ; 
                }
            }
        }
        return ans ;
    }
};