class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.size()-1;
        int counter=0;
        while(n>0 and s[n]==' ') n--;
        while(n>=0 and s[n]!=' ')
        {
            n--;
            counter++;
        }
        return counter;

    }
};