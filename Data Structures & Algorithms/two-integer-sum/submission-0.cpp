class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        int n=nums.size(),i,j;
        unordered_map<int,int> m;
        vector<int>v(2,0);
        
        for(i=0;i<n;i++)
            m[nums[i]]=i;
        for(i=0;i<n;i++)
        {
            if(m.count(target-nums[i])==1 && m[target-nums[i]]!=i)
                {
                    v[0]=i,v[1]=m[target-nums[i]];
                    break;
                }
        }
        return v;
    }
};
