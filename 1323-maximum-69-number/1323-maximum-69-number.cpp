class Solution {
public:
    int maximum69Number (int num) {
        vector<int> temp;
        while(num > 0){
            temp.push_back(num%10);
            num /= 10;
        }
        int l = 0, r = temp.size()-1;
        while(l < r){
            swap(temp[l], temp[r]);
            l++; r--;
        }
        for(int i=0; i<temp.size(); i++){
            if(temp[i] == 6){
                temp[i] = 9;
                break;
            }
        }
        int n = 0;
        for(int i=0; i<temp.size(); i++){
            n = n * 10 + temp[i];
        }
        return n;
    }
};