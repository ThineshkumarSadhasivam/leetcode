class Solution {
public:
    int beautySum(string s) {
        // vector<string>substrings;
        // for(int i=0;i<s.length();i++){
        //     for(int j=i;j<s.length();j++){
        //         substrings.push_back(s.substr(i,j-i+1));
        //     }
        // }
        // int count=0;
        // for(int i=0;i<substrings.size();i++){
        //     int maxfreq = INT_MIN;
        //     int minfreq = INT_MAX;
        //     std::unordered_map<char,int>freq;
        //     for(char c:substrings[i])
        //         freq[c]++;
        //     for(auto & p:freq){
        //         if(p.second>maxfreq)
        //             maxfreq=p.second;
        //         if(p.second<minfreq)
        //             minfreq=p.second;
        //     }
        //     count+=maxfreq-minfreq;
        // }
        // return count;
        int count=0;
        for(int i=0;i<s.length();i++){
            std::unordered_map<char,int>freq;
            for(int j=i;j<s.length();j++){
                freq[s[j]]++;
                int maxfreq=INT_MIN;
                int minfreq=INT_MAX;
                for(auto & p:freq){
                    maxfreq=max(maxfreq,p.second);
                    minfreq=min(minfreq,p.second);
                }
                count+=maxfreq-minfreq;
            }
        }
        return count;
    }
};