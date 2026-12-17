class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        unordered_set<char> s1 = {'q', 'w', 'e', 'r', 't','y', 'u', 'i', 'o', 'p'};
        unordered_set<char> s2 = {'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l'};
        unordered_set<char> s3 = {'z', 'x', 'c', 'v', 'b', 'n', 'm'};
        vector<string> ans;
        for (string s : words) {
            string str=s;
            transform(str.begin(), str.end(), str.begin(), [](unsigned char c){ return tolower(c); });
            bool flg = true;
            if (s1.count(str[0]) != 0) {
                for (char ch : str) {
                    if (s1.count(ch) == 0) {
                        flg = false;
                        break;
                    }
                }

            } else if (s2.count(str[0]) != 0) {
                for (char ch : str) {
                    if (s2.count(ch) == 0) {
                        flg = false;
                        break;
                    }
                }

            } else if (s3.count(str[0]) != 0) {
                for (char ch : str) {
                    if (s3.count(ch) == 0) {
                        flg = false;
                        break;
                    }
                }
            }
            if(flg)ans.push_back(s);
        }
        return ans;
    }
};