class Solution {
  public:
    int count(int n) {
        int oddCnt = 0;
        for(int i=1; i*i<=n; i++){
            oddCnt++;
        }
        return oddCnt;
    }
};