class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n=mat.size();
        int sum=0;
        int limit=n-1;
        if(n%2==0)
        {
            int mid=mat[n/2][n/2];
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<n;j++)
                {
                    if(i+j==limit||i==j)
                    sum+=mat[i][j];
                }

            }
        }
        else
     {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i+j==limit||i==j)
                {
                    sum+=mat[i][j];
                }
            }
        }
     }
     return sum;
    }
};
