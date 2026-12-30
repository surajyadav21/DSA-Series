class Solution {
  public:
    int minDiff(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int mini = INT_MAX;
        for(int i=1; i<arr.size(); i++){
            mini = min(mini, arr[i] - arr[i-1]);
        }
        return mini;
    }
};