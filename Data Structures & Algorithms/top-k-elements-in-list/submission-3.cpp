class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        int i, n;
        n=nums.size();
        vector<int> v;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        unordered_map<int,int> m;

        for(i=0;i<n;i++)
            m[nums[i]]++;
        for(auto x : m)
        {
            pq.push({x.second, x.first});
            if(pq.size()>k)
                pq.pop();
        }
        while(pq.size()>0)
        {
            v.push_back(pq.top().second);
            pq.pop();
        }
        return v;
    }
};
