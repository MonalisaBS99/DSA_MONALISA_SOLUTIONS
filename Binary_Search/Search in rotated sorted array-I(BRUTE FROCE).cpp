class Solution {
public:
    int search(vector<int> &nums, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
       sort(nums.begin(),nums.end());

       int low,high,mid,n;
       low=0;
       n=nums.size();
       high=n-1;
       while(low<=high)
       {
        mid=(low+high)/2;
        if(nums[mid]==k)
        return mp[nums[mid]];
        if(nums[mid]<k)
        low=mid+1;
        else
        high=mid-1;
       }
       return -1;
    }
};
