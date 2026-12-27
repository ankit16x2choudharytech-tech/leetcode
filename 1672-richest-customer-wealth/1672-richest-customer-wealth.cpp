class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n = accounts.size();
        int m = accounts[0].size();
        int Maximum ;
        int Max = INT_MIN;
        for(int i =0 ; i<n;i++){
          Maximum  = 0;
          for(int j =0 ; j<m;j++){
            Maximum+=accounts[i][j];
          }
          Max = max(Maximum,Max);
        }
        return Max;
    }
};