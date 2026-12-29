class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int i,n,lg=1,lgmax=0;
        n=nums.size();
        set<int> s;

        for(i=0;i<n;i++)
            s.insert(nums[i]);
        for(auto x : s)
        {
            if(s.count(x+1)>0)
                lg++;
            else
                lg=1;
            if(lg>lgmax)
                lgmax=lg;
        }
        return lgmax;
    }
};
