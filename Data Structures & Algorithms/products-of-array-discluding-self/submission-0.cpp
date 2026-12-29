class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int i, n,prec=1,urm=1;
        n=nums.size();
        vector<int>v(n,1);

        for(i=0;i<n;i++)
        {
            v[i]=prec;
            prec=prec*nums[i];
        }
        for(i=n-1;i>=0;i--)
        {
            v[i]=v[i]*urm;
            urm=urm*nums[i];
        }
        return v;
    }
};
