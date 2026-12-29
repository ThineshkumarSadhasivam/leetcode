class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int minindex=0,maxindex=0;
        int n=nums.size();
        for(int i=1;i<nums.size();i++){
            if(nums[i]<nums[minindex])
                minindex=i;
            if(nums[i]>nums[maxindex])
                maxindex=i;
        }

        int left=min(minindex,maxindex);
        int right=max(minindex,maxindex);

        int bothfront=right+1;
        int bothback=n-left;
        int both=(left+1)+(n-right);

        return min({bothfront,bothback,both});
    }
};