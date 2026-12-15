class Solution {
public:
    vector<int> fairCandySwap(vector<int>& a, vector<int>& b) {
        int sumA=0;
        int sumB=0;
        for(int i=0;i<a.size();i++)
        sumA+=a[i];
        for(int j=0;j<b.size();j++)
        sumB+=b[j];
 unordered_set<int>setB(b.begin(),b.end());
    int v=(sumB-sumA)/2;
    for(int x:a){
        int target=x+v;
        if(setB.count(target))
        return{x,target};
        
    }
    return {};
    }
};
