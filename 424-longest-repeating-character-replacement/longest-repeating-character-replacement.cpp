class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, right = 0, maxx = 0, maxfreq = 0;
        int n = s.length();
        std::unordered_map<char, int> map1;
        while (right < s.length()) {
            map1[s[right]]++;
            maxfreq = max(maxfreq, map1[s[right]]);
            while (right-left+1 - maxfreq > k) {
                map1[s[left]]--;
                left++;
            }
            maxx = max(maxx, right - left + 1);
            right++;
        }
        return maxx;
    }
};