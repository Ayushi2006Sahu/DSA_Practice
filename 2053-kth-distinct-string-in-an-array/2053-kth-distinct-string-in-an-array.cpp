class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        int  n  = arr.size();
        for(int i=0;i<n;i++){
            mp[arr[i]]++;
        }
        for(const string&s :arr){
            if(mp[s]==1){
                k--;
                if(k==0){
                    return s;
                }
            }
        }
        return "";
    }
};