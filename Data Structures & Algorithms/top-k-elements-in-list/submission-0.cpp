class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        int i,n,maxi=-1,nr;
        n=nums.size();
        unordered_map<int,int> m;
        vector<int>v;
        
        for(i=0;i<n;i++)
        {
            m[nums[i]]++;
            maxi=max(maxi,m[nums[i]]);
        }  
        while(k>0)
        {
            maxi=-1;
            for(auto x : m)
            {
                if(x.second>maxi)
                    maxi=x.second,nr=x.first;
            }
            v.push_back(nr);
            m.erase(nr);
            k--;
        } 
        return v;
    }
};
