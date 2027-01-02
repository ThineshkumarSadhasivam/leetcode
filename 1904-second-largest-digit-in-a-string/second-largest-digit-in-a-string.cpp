class Solution {
public:
    int secondHighest(string s) {
        std::unordered_map<char,int>map1;
        for(char ch:s){
            if(isdigit(ch))
                map1[ch]++;
        }
        int first=-1,second=-1;
        for(auto &p:map1){
            int digit=p.first-'0';
            if(digit>first){
                second=first;
                first=digit;
            }
            else if(digit>second && digit<first)
                second=digit;
        }
        return second;
    }
};