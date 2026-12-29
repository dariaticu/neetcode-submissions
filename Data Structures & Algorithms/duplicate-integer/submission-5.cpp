class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        int n,i,j;
        n=nums.size();
        unordered_set<int> s;

        for(i=0;i<n;i++)
        {
            if(s.count(nums[i])==0)
                s.insert(nums[i]);
            else
                return true;
        }
        return false;
    }
};