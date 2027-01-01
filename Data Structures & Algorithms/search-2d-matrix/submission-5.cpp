class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        int i,j,n,m,st,dr,mij;
        n=matrix.size();
        m=matrix[0].size();

        for(i=0;i<n;i++)
        {
            if(matrix[i][0]<=target && target<=matrix[i][m-1])  
                {
                    st=0, dr=m-1;
                    while(st<=dr)
                    {
                        mij=st+(dr-st)/2;
                        if(matrix[i][mij]==target)
                            return true;
                        if(matrix[i][mij]<target)
                            st=mij+1;
                        else dr=mij-1;
                    }
                }
        }
        return false;
    }
};

