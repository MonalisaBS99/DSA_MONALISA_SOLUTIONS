class Solution {
  public:
    int maxTripletSum(vector<int> &arr) {
        // Code Here
        sort(arr.begin(),arr.end());
        int sum=0;
        int n=arr.size();
        
        if(n==3)
        {
            for(int i=0;i<n;i++)
            sum+=arr[i];
        }
        else{
        for(int i=arr.size()-1;i>=arr.size()-3;i--)
        sum+=arr[i];}
        return sum;
    }
};
