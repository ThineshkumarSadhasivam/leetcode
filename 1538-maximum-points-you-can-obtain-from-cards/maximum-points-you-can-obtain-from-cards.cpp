class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int leftsum=0,rightsum=0,maxx=0;
        for(int i=0;i<k;i++)
            leftsum+=nums[i];
        maxx=leftsum;
        int right=nums.size()-1;
        for(int i=k-1;i>=0;i--){
            leftsum-=nums[i];
            rightsum+=nums[right];
            int total=leftsum+rightsum;
            maxx=max(total,maxx);
            right--;
        }
        return maxx;
    }
};