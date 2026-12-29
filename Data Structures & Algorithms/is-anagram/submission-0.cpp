class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        int ns,nt,i;
        unordered_map<char,int> m;
        ns=s.size();
        nt=t.size();

        for(i=0;i<ns;i++)
            m[s[i]]++;
        for(i=0;i<nt;i++)
            m[t[i]]--;
        for(auto x: m)
            if(x.second!=0)
                {
                    cout<<x.first<<" ";
                    return false;
                }
        return true;
    }
};
