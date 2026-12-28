class Solution {
public:
    int minLights(vector<int>& lights) {
        int i=0;
        for(int i=0;i<lights.size();i++){
            if(lights[i]>0){
                int left=max(0,i-lights[i]);
                lights[left]=max(lights[i],lights[left]);
            }
        }
        int covered=0;
        int bulbs=0;
        for(int i=0;i<lights.size();i++){
            if(lights[i]==0 && covered==0){
                bulbs++;
                covered=3;
            }
            covered--;
            covered=max(lights[i],covered);
        }
        return bulbs;
    }
};