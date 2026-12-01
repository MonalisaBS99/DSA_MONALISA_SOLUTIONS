class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int>freq;
        vector<int>res;
        for(int i:nums)
        freq[i]++;
        for(int i=0;i<nums.size();i++)
        {
            if(freq[nums[i]]>1){
            res.push_back(nums[i]);
            break;
            }
        }
        for(int i=1;i<=nums.size();i++)
        {
            if(freq.count(i)==0)
            res.push_back(i);
        }
        return res;
    }
};
