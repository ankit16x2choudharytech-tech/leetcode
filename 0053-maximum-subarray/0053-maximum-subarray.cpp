class Solution {
public:
    int maxSubArray(vector<int>& nums) {
      int n = nums.size();
      int Max= nums[0];
       int Curr= nums[0];
      for(int i = 1 ;i<n;i++){
         Curr  = max(nums[i],Curr+nums[i]);
        Max = max(Max,Curr);
      }  
      return Max;
    }
};