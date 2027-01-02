class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        if (nums.size() < 4) {
            return {};
        }

        vector<vector<int>> res;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            if (i > 0 && nums[i - 1] == nums[i]) {
                continue;
            }

            for (int j = i + 1; j < nums.size(); j++) {
               
                if (j > i + 1 && nums[j - 1] == nums[j]) {
                    continue;
                }

                int k = j + 1, l = nums.size() - 1;

                while (k < l) {
                    long long val = 0LL + nums[i] + nums[j] + nums[k] + nums[l];

                    if (val < target) {
                        k++;
                    } else if (val > target) {
                        l--;
                    } else {
                        vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                        res.push_back(temp);

                        k++;
                        l--;

                        while (k < l && nums[k] == nums[k - 1]) {
                            k++;
                        }

                        while (k < l && nums[l] == nums[l + 1]) {
                            l--;
                        }
                    }
                }
            }
        }

        return res;
    }
};