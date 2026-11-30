class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans=1;
        int MOD= 1e9+7;
        for(int i=0;i<n;i++){
            if(i<k)ans = (ans*26)%MOD;
            else ans = (ans*25)%MOD;
        }
        int x= ans%MOD;
        return x;
    }
};