class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        // std::unordered_set<int>set1(nums.begin(),nums.end());
        // int l=set1.size();
        // int count=0;
        // for(int i=0;i<nums.size();i++){
        //     std::unordered_set<int>set2;
        //     for(int j=i;j<nums.size();j++){
        //         if(set2.find(nums[j])==set2.end())
        //             set2.insert(nums[j]);  
        //         int x=set2.size();
        //         if(l==x)    count++;
        //     }
        // }
        // return count;

        std::unordered_set<int>set1(nums.begin(),nums.end());
        int l=set1.size();
        int left=0,right=0,count=0;
        std::unordered_map<int,int>map1;
        while(right<nums.size()){
            map1[nums[right]]++;
            while(map1.size()==l){
                count+=nums.size()-right;
                map1[nums[left]]--;
                if (map1[nums[left]] == 0)
                    map1.erase(nums[left]);
                left++;
            }
            right++;
        }
        return count;
    }
};