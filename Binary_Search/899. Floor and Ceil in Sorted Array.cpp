class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
          int floor=-1;
          int ceil=-1;
          int fi=-1;
 
          int low,high,mid,n;
          n=nums.size();
          int ci=n;
          low=0;high=n-1;
          while(low<=high)
          {
            mid=(low+high)/2;
            if(nums[mid]==x)
            return {nums[mid],nums[mid]};
            if(nums[mid]<x)
            {
            fi=max(fi,mid);
            floor=nums[fi];
            low=mid+1;
            }
            else
            {
                ci=min(ci,mid);
                ceil=nums[ci];
                high=mid-1;
            }
          }
          return{floor,ceil};
    
     
    }
};
