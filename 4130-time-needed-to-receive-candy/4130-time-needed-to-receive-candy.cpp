class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int c = numChildren +1;
        int a = numAdults;
        int t =0;
        while(a||c){
            a-=4;
            c-=8;
            if(a<0){
                c=c+a;
                a=0;
            }
            
            if(c<=0)return t;
            t+=5;
        }
        return t;
    }
};