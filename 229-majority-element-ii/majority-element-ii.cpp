class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
         int n = nums.size();
        int el1 = INT_MIN, el2 = INT_MIN;
        int cnt = 0, cnt2 = 0;

        for (int i = 0; i < n; i++) {
            if (cnt == 0 && nums[i] != el2) {
                cnt++;
                el1 = nums[i];
            }
            else if (cnt2 == 0 && nums[i] != el1) {
                cnt2++;
                el2 = nums[i];
            }
            else if (nums[i] == el1) {
                cnt++;
            }
            else if (nums[i] == el2) {
                cnt2++;
            }
            else {
                cnt--;
                cnt2--;
            }
        }

        int cnt1 = 0;
        cnt = 0;

        for (int i = 0; i < n; i++) {
            if (el1 == nums[i]) {
                cnt++;
            }
            else if (el2 == nums[i]) {
                cnt1++;
            }
        }

        vector<int>answer;
        cnt=0,cnt1=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==el1){
                cnt++;
            }
            else if(nums[i]==el2){
                cnt1++;
            }
        }
        if(cnt1>=(nums.size()/3)+1){
            answer.push_back(el2);
        }
        if(cnt>=(nums.size()/3)+1){
            answer.push_back(el1);
        }
        return answer;
    }
};