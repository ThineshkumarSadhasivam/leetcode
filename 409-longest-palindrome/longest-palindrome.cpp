class Solution {
public:
    int longestPalindrome(string s) {
        std::unordered_map<char,int>freq;
        int count=0;
        int odd=0;
        for(char c:s)
            freq[c]++;
        for(auto & p:freq){
            int charcount=p.second;
            if(charcount%2==0)
                count+=charcount;
            else{
                count+=charcount-1;
                odd=1;
            }
        }
        if(odd)
            count+=1;
        return count;
    }
};