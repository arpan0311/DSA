class Solution {
public:
    int candy(vector<int>& nums) {
        vector<int>answer(nums.size(),1);
        for(int i=1;i<nums.size();i++){
            if(nums[i]>nums[i-1]){
                answer[i]=answer[i-1]+1;
            }
        }
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]>nums[i+1]){
                answer[i]=max(answer[i],1+answer[i+1]);
            }
        }
        return accumulate(answer.begin(),answer.end(),0);
    }
};