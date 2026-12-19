class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(string t:words){
            str+=t;
            if(str==s)return true;
        }
        return false;
    }
};