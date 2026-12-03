class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int i, j, k, l;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        for (i = 0; i < n; i++) {
            if (i > 0 && nums[i - 1] == nums[i])
                continue;
            for (j = i + 1; j < n; j++) {
                if (j > i + 1 && nums[j - 1] == nums[j])
                    continue;
                k = j + 1;
                l = n - 1;
                while (k < l) {
                    long long sum =
                        (long long)nums[i] + nums[j] + nums[k] + nums[l];
                    if (sum < target)
                        k++;
                    else if (sum > target)
                        l--;
                    else {
                        vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                        res.push_back(temp);
                        k++;
                        l--;
                        while (k < l && nums[k - 1] == nums[k])
                            k++;
                        while (k < l && nums[l + 1] == nums[l])
                            l--;
                    }
                }
            }
        }
        return res;
    }
};
