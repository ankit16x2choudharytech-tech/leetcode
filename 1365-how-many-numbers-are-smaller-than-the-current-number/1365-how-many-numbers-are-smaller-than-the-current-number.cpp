class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        
        vector<int> ans;
        for(int i = 0 ; i<n;i++){
             int Count =0;
            for(int j =0 ; j<n;j++){
               if(i==j){
                continue;
               }
               else if(nums[i]>nums[j]){
                Count++;
               }
            }
            ans.push_back(Count);
        }
        return ans;
    }
};