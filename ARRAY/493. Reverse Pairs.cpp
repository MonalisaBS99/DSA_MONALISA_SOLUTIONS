int merge(vector<int>&nums,int low,int mid,int high)
{
    int i=low;
    int j=mid+1;
    int k=0;
    int c=0;
    for(i=low;i<=mid;i++)
    {
        while(j<=high&&(nums[i]>nums[j]*2LL))
        j++;
        c+=j-(mid+1);
    }
    
     i=low;
     j=mid+1;
     k=0;
     vector<int>temp(high-low+1,0);
    while(i<=mid&&j<=high)
    {   
        if(nums[i]<=nums[j])
        {
            temp[k++]=nums[i++];
        }
        else { 
            temp[k++]=nums[j++];
        
        }

    }
    while(i<=mid)
    temp[k++]=nums[i++];
    while(j<=high)
    temp[k++]=nums[j++];
    for(int p=0;p<temp.size();p++)
    {
        nums[p+low]=temp[p];
    }
    return c;

}
int mergeSort(vector<int>&nums,int low,int high)
{
  if(low>=high)return 0;
  int mid=(low+high)/2;
  int count=0;
  count+=mergeSort(nums,low,mid);
  count+=mergeSort(nums,mid+1,high);
  count+=merge(nums,low,mid,high);
  return count;
}
class Solution {
public:
    int reversePairs(vector<int>& nums) {
       return  mergeSort(nums,0,nums.size()-1);
    }
};
