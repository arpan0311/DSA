class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>answer;
        int i=0;
        int k=nums.size()-1;
        while(i<k){
            int j=i+1;
             k=nums.size()-1;
            
            while(j<k){
                int val=nums[i]+nums[j]+nums[k];
                vector<int>temp;
                if(val==0){
                    temp.push_back(nums[i]);
                    temp.push_back(nums[j]);
                    temp.push_back(nums[k]);
                    answer.push_back(temp);
                    // get a element avoid all duplicate 
                    while(j<k&&nums[j]==nums[j+1]){
                        j++;
                    }
                    while(k-1>j&&nums[k-1]==nums[k]){
                        k--;
                    }
                    j++;
                    k--;
                }
                else if(val<0){
                    j++;
                }
                else{
                    k--;
                }
            }
            while(i<k&&nums[i]==nums[i+1]){
                i++;
            }
            i++;
        }
        return answer;
    }
};