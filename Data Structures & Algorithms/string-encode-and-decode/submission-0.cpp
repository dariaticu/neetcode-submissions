class Solution {
public:

    string encode(vector<string>& strs) 
    {
        int i,n,nr;
        string sir="";
        n=strs.size();

        for(i=0;i<n;i++)
        {
            nr=strs[i].size();
            sir=sir+to_string(nr)+"#"+strs[i];
        }
        return sir;
    }

    vector<string> decode(string s) 
    {
        int i=0,n,nr;
        string sir="";
        vector<string>v;
        n=s.size();

        while(i<n)
        {
            if(s[i]>='0' && s[i]<='9' && s[i+1]=='#')
                nr=s[i]-'0', i=i+2;
            else if(s[i]>='0' && s[i]<='9' && s[i+1]>='0' && s[i+1]<='9' && s[i+2]=='#')
                nr=(s[i]-'0')*10+s[i+1]-'0' , i=i+3;
            else if(s[i]>='0' && s[i]<='9' && s[i+1]>='0' && s[i+1]<='9' && s[i+2]>='0' && s[i+2]<='9' && s[i+3]=='#')
                nr=(s[i]-'0')*100+(s[i+1]-'0')*10+s[i+2]-'0' , i=i+4;
            sir=s.substr(i,nr), v.push_back(sir);
            i=i+nr;
        }
        return v;
    }
};
