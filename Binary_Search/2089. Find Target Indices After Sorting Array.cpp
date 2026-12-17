class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
     int low,high,mid,n;
     sort(nums.begin(),nums.end());
        vector<int>ans;
        n=nums.size();
        low=0;
        high=n-1;
        int firstIndex=n;
        int lastIndex=-1;
        //first occurence
        while(low<=high)
        {
            mid=(low+high)/2;
            if(nums[mid]==target)
            {
                firstIndex=min(firstIndex,mid);
                
            }
            if(nums[mid]<target)
           low=mid+1;
            else
            high=mid-1;
        }
        //last occurence
        low=0;
        high=n-1;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(nums[mid]==target)
            {
                lastIndex=max(lastIndex,mid);
            }
            if(nums[mid]<=target)
            low=mid+1;
            else
            high=mid-1;
        }
        if(firstIndex==n&&lastIndex==-1)
        return{};
        else
        for(int i=firstIndex;i<=lastIndex;i++)
        ans.push_back(i);
        return ans;
        
    }
};
   
