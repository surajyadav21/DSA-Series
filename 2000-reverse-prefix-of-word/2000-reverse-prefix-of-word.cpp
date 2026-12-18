class Solution {
public:
    string reversePrefix(string word, char ch) {
        int left = 0;
        int right = 0;
        for(right=0; right<word.length(); right++){
            if(word[right] == ch ){
                break;
            }
        }
        if(word[right] != ch){
            return word;
        }
        while(left < right){
            swap(word[left], word[right]);
            left++;
            right--;
        }
        return word;
    }
};