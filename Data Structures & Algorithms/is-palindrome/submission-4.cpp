class Solution {
public:
    bool isPalindrome(string s) 
    {
        int i, n;
        string sir="";
        n=s.size();

        for(i=0;i<n;i++)
            if(isalpha(s[i])) 
                sir+=tolower(s[i]);
            else if(isdigit(s[i]))
                sir+=s[i];
        n=sir.size();
        for(i=0;i<n;i++)
        {
            if(sir[i]!=sir[n-i-1])
                return false;
        }    
        return true;
    }
};
//tabacat
//0123456
