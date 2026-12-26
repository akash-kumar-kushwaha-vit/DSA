class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool>m;
        for(int x:bulbs){
            if(m.find(x)!=m.end()){
                m[x]=!m[x];
            }else{
                m[x]=true;
            }
        }
        vector<int>ans;
        for(auto x:m){
            if(x.second)ans.push_back(x.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};