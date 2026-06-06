class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans, pre;
        pre.push_back(0);
        for(int i=0;i<n;i++){
            pre.push_back(pre[i] + nums[i]);
        }
        for(int i=0;i<n;i++){
            ans.push_back(abs(pre[i+1]-(pre[n]-pre[i])));
        }
        return ans;
    }
};