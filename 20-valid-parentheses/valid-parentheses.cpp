class Solution {
public:

    bool isValid(string s)
    {
        stack<int> st;
        for(char c: s)
        {
            if(c=='(' or c=='[' or c=='{')
            {
                st.push(c);
            }
            else{
                if(st.empty()) return false;

                char x=st.top();
                if((c==')' and x=='(') or (c==']' and x=='[') or (c=='}' and x=='{')){
                    st.pop();
                }
                else{
                    return false;
                }
            }
        }

        if(st.empty()) return true;

        return false;
        
    }
};