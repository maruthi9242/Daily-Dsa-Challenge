class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<int> v;
        int r=0;

        for(int i=n-1;i>=0;i--)
        {
            for(int j=m-1;j>=0;j--)
            {
                v.push_back(matrix[j][r]);
            }
            r++;
            matrix.push_back(v);
            v.resize(0);
        }
        matrix.erase(matrix.begin(),matrix.begin()+n);
    }
};