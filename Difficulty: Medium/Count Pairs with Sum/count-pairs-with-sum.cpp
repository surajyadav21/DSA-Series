class Solution {
  public:
    int countPairs(vector<int> &arr, int target) {
      sort(arr.begin(), arr.end());
      int cnt = 0;
      int l = 0, r = arr.size() - 1;
      while (l < r) {
          int sum = arr[l] + arr[r];
        if (sum == target) {

          if (arr[l] == arr[r]) {
            int n = r - l + 1;
            cnt += (n * (n - 1)) / 2;
            break;
          }

          int leftCnt = 1;
          int rightCnt = 1;

          while (l + 1 < r && arr[l] == arr[l + 1]) {
            leftCnt++;
            l++;
          }

          while (r - 1 > l && arr[r] == arr[r - 1]) {
            rightCnt++;
            r--;
          }

          cnt += leftCnt * rightCnt;

          l++;
          r--;
        } else if (sum < target) {
          l++;
        } else {
          r--;
        }
      }
      return cnt;
    }
};