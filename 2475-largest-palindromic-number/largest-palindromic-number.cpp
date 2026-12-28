class Solution {
public:
    string largestPalindromic(string num) {
        string res(num.length(), ' ');
        int i=0,n=num.length()-1;
        std::unordered_map<char,int>freq;
        for(char c:num)
            freq[c]++;
        vector<pair<int,int>>pairs;
        for(auto & p :freq)
            pairs.push_back({p.first,p.second});
        std::sort(pairs.rbegin(),pairs.rend());
        char mid=0;
        for(auto & p:pairs){
            char character=p.first;
            int count=p.second;
            if(character == '0' && i==0)
                break;
            while(count>=2){
                res[i]=character;
                res[n]=character;
                i++;
                n--;
                count-=2;
            }
            if(count==1 && mid==0)
                mid=character;
        }
        if(mid!=0)
            res[i]=mid;
        if(i==0 && mid==0)
            return "0";
        string left=res.substr(0,i);
        string right=res.substr(n+1);
        if(mid!=0)
            return left+mid+right;
        return left + right;
    }
};