class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<int>pq;
        for(int x:nums){
            if(x<0){
                pq.push(x*-1);
            }else{
                pq.push(x);
            }
        }
        long long ans=1;
        ans*=pq.top();
        pq.pop();
        ans*=pq.top();
        pq.pop();
        ans*=100000;
        return ans;

    }
};