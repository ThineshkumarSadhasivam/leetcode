class Solution {
public:
    bool ispalindrome(const string& s, int left, int right){
        while (left <= right) {
            if (s[left] != s[right])
                return false;
            left++;
            right--;
        }
        return true;
    }
    string longestPalindrome(string s) {
        int maxlen=0,start=0;
        for (int i = 0; i < s.length(); i++) {
            for (int j = i; j < s.length(); j++) {
                if (j - i + 1 > maxlen && ispalindrome(s, i, j)) {
                    start = i;
                    maxlen = j - i + 1;
                }
            }
        }
        return s.substr(start,maxlen);
    }
};