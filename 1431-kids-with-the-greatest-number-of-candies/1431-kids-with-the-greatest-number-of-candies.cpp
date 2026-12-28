class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        vector<bool> result;
        int Max = INT_MIN;
        for(int i=0;i<n;i++){
            Max = max(Max,candies[i]);
        }
        for(int i =0 ; i<n;i++){
            if(candies[i]+extraCandies>=Max){
                result.push_back(true);
            }
            else{
                 result.push_back(false);
            }
        }
        return result;
    }
};