class Solution {
public:
    int maxCoins(vector<int>& piles) {
        int n = piles.size();
        int ans = 0;
        sort(piles.begin(), piles.end());
        int l = 0, r = n-2;
        while(l < r){
            ans += piles[r];
            r -= 2;
            l++;
        }
        return ans;
    }
};