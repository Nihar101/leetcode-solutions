class Solution {
public:
    int minOperations(string s) {
        int mini =0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='a')continue;

            mini = max('z'-s[i]+1,mini);
        }
        return mini;
    }
};