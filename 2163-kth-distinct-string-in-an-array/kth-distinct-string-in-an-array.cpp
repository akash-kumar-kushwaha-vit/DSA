class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string s:arr){
           mp[s]++;
        }
        for(string s:arr){
           if(mp.find(s)!=mp.end() && mp[s]==1)k--;
           if(k==0)return s;
           
        }
        return "";
    }
};