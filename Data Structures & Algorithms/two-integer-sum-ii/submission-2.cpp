class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        int i,n,s=0,st,dr;
        n=numbers.size();
        st=0,dr=n-1;

        while(st<dr)
        {
            s=numbers[st]+numbers[dr];
            while(s>target && st<dr)
                s=s-numbers[dr] ,dr--, s=s+numbers[dr];
            while(s<target && st<dr)
                s=s-numbers[st] ,st++, s=s+numbers[st];
            if(s==target)
                return {st+1,dr+1};
        }
        return {};
    }
};
// 2 3 4 5 8      target=9
//st=0, dr=3, s=2+5=7-2=5+3=8-3+4=9
