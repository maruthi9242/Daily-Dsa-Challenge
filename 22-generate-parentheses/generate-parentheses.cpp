class Solution {
public:
    void help(vector<string>& ans,string str,int n,int close,int open){
        
        if(open>n or close>n)
        {
            return;
        }

        if(close==n and open==n)
        {
            ans.push_back(str);
            return;
        }
        if(open<n)
        {
            str+='(';
            help(ans,str,n,close,open+1);
            str.pop_back();
        }

        if(open>close)
        {
            str+=')';
            help(ans,str,n,close+1,open);
            str.pop_back();

        }

    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string str="";
        help(ans,str,n,0,0);
        return ans;
    }
};