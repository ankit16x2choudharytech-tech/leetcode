class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        vector<int> ans;
        int Max = 0;
        for(int i = 0 ;i<n;i++){
            Max = Max+gain[i];
            ans.push_back(Max);
        }
        int Maximum = INT_MIN;
        for(int i =0;i<ans.size();i++){
            Maximum = max(Maximum,ans[i]);
        }
        if(Maximum<0) return 0 ;
        return Maximum;
    }
};