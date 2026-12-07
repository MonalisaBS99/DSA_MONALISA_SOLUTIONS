class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<long long,int>mp;
        long long sum=0;
        int count=0;
        mp[0]=1;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];//prefix sum
            int rem=sum-k;//find prefix sum;
            count+=mp[rem];//how many times occurence have been found
            mp[sum]+=1;
        }
return count;
    }
};
