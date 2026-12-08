class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int ans = 0;
        int sum = 0 , temp = x;
        while(temp > 0){
            sum += temp % 10;
            temp /= 10;
        }
        if(x % sum == 0){
            ans = sum;
        }
        else{
            ans = -1;
        }
        return ans;
    }
};