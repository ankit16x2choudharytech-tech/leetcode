class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int t = nums.size();
        vector<int> ans;
        int i = 0;

        while (ans.size() < t) {
            if (i < n) {
                ans.push_back(nums[i]);
                i = i + n;
            } 
            else {
                ans.push_back(nums[i]);
                i = i - n + 1;
            }
        }
        return ans;
    }
};