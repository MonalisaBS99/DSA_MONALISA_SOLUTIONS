class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i,j;
        n=nums.size();
        vector<int>res;
        i=0;
       j=n/2;
       while(i<=n/2&&j<=n-1)
       {
        res.push_back(nums[i]);
        res.push_back(nums[j]);
        i++;j++;
       }
       return res;

    }
};
