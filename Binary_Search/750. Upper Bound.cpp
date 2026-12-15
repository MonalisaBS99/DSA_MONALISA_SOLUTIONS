class Solution{
public:
    int upperBound(vector<int> &nums, int x){
        int low,high,mid,n;
        n=nums.size();
        high=n-1;
        low=0;
        int small=n;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(nums[mid]>x)
            small=min(mid,small);
            if(nums[mid]>x)
           high=mid-1;
            else
           low=mid+1;
        }
        return small;
    }
};
