class Solution {
public:
    int minRange(int a, int b, int c) {
       vector<int> s={a,b,c};
        sort(s.begin(),s.end());
        while(s[0]+s[1]<s[2]){
            s[2]=s[1]+s[0];
        }
        return s[2]-s[0];
    }
};