class Solution {
  public:
    vector<int> addArrays(vector<int> &arr1, vector<int> &arr2) {
      int i = arr1.size() - 1;
      int j = arr2.size() - 1;

      int carry = 0;
      vector<int> res;

      while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;

        if (i >= 0) {
          sum += arr1[i];
          i--;
        }

        if (j >= 0) {
          sum += arr2[j];
          j--;
        }

        res.push_back(sum % 10);
        carry = sum / 10;
      }

      reverse(res.begin(), res.end());

      return res;
    }
};