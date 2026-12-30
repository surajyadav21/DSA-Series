class Solution {
  public:
    vector<int> findMajority(vector<int>& arr) {
        unordered_map<int,int> mp;
        for(int i=0; i<arr.size(); i++){
            mp[arr[i]]++;
        }
        vector<int> res;
        for(auto it : mp){
            if(it.second > arr.size()/3){
                res.push_back(it.first);
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};