class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {

        unordered_map<int,int>mapfreq;
    int count =0;
        for(int i:nums)
        mapfreq[i]++;

        for(int i=0;i<nums.size();i++)
        {
            if(mapfreq[nums[i]]>1)
            {
                for(int j=i+1;j<nums.size();j++)
                {
                    if(nums[i]==nums[j])
                    {
                        if(i<j)
                        count+=1;
                    }
                }
            }
        }
        return count;
    }
};
