class Solution {
public:
    bool isdis(vector<string>&arr,int j){
        string t = arr[j] ;
        for(int i = 0 ; i < arr.size() ; i++){
            if(t == arr[i] && i != j){
                return false ; 
            }
        }
        return true ; 
    }
    string kthDistinct(vector<string>& arr, int k) {
        string ans = "" ;
        int flag = 0 ; 
        for(int i = 0 ; i < arr.size() ; i++){
            if(isdis(arr,i)){
                flag++ ; 
                if(flag == k){
                    ans += arr[i] ;
                    return ans ; 
                }
            }
        }
        return ans ; 
    }
};