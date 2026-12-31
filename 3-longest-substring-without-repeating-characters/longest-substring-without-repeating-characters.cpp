class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0,right=0,maxx=0;
        std::unordered_map<char,int>map1;
        while(right<s.length()){
            if(map1.find(s[right])!=map1.end() && map1[s[right]]>=left)
                left=map1[s[right]]+1;
            int len=right-left+1;
            maxx=max(len,maxx);
            map1[s[right]]=right;
            right++;
        }
        return maxx;
    }
};