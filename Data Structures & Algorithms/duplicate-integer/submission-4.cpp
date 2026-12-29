class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        int n,i,j;
        n=nums.size();
        unordered_map<int,int> m;

        for(i=0;i<n;i++)
        {
            if(m.count(nums[i])==0)
                m[nums[i]]++;
            else
                return true;
        }
        return false;
    }
};