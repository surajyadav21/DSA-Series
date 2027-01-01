class Solution {
public:
    string addStrings(string num1, string num2) {
        string ans = "";
        vector<int> temp1;
        vector<int> temp2;
        for(int i=0; i<num1.size(); i++){
            temp1.push_back(num1[i] - '0');
        }
        for(int i=0; i<num2.size(); i++){
            temp2.push_back(num2[i] - '0');
        }
        int carry = 0;
        int i = temp1.size()-1, j = temp2.size()-1;
        while(i>=0 || j>=0 || carry > 0){
            int sum = carry;
            if(i>=0){
                sum += temp1[i];
                i--;
            }
            if(j>=0){
                sum += temp2[j];
                j--;
            }
            ans += to_string(sum % 10);
            carry = sum/10;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};