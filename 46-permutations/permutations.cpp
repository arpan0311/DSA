class Solution {
public:
    void solve(vector<int>& nums, vector<int> temp, vector<vector<int>>& answer,
               vector<bool>& can_pick, int idx) {
        
            if (temp.size() == nums.size()) {
                answer.push_back(temp);
                return;
            }
           
        
        for (int i = 0; i < nums.size(); i++) {
            if (!can_pick[i]) {
                temp.push_back(nums[i]);
                can_pick[i] = true;
                solve(nums, temp, answer, can_pick, i + 1);
                temp.pop_back();
                can_pick[i] = false;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> answer;
        vector<int> temp;
        vector<bool> can_pick(n, false);
        solve(nums, temp, answer, can_pick, 0);

        return answer;
    }
};