class Solution {
public:
    int searchInsert(vector<int> &nums, int target)  {
        int low,high,mid,n;
     n=nums.size();
        low=0;
        high=n-1;
        int big=-1;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(nums[mid]==target)
            return mid;
            if( nums[mid]<target){
            big=max(big,mid);
            low=mid+1;
            }
            else
            high=mid-1;

    }
    return big+1;
    }
};
