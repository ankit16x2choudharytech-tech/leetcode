class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<int> solve(n+1,1);
        
        for(int i =0 ; i<n;i++){
           int temp = nums[i];
           solve[temp]=-nums[i];
        }
        for(int i = 1;i<=n;i++){
            if(solve[i]>0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};