class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        int left=0,right=0,minn=INT_MAX;
        std::unordered_map<int,int>map1;
        while(right<cards.size()){
            if(map1.find(cards[right])!=map1.end()){
                int len=right-map1[cards[right]]+1;
                minn=min(len,minn);
            }
            map1[cards[right]]=right;
            right++;
        }
        if(minn==INT_MAX)
            return -1;
        return minn;
    }
};