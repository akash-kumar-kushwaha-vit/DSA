// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
       int t=n;
       while(t--){
        if(!isBadVersion(t))break;
       }
       return t+1;
    }
};