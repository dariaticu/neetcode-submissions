class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        int i,n;
        vector<vector<string>> v;
        unordered_map<string,vector<string>> m;
        string cuv;
        n=strs.size();
        
        for(i=0;i<n;i++)
        {
            cuv=strs[i];
            sort(cuv.begin(), cuv.end());
            m[cuv].push_back(strs[i]);
        }
        for(auto x : m)
            v.push_back(x.second);
        return v;
    }
};
