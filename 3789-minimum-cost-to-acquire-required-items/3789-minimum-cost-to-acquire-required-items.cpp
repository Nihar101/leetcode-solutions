class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long ans=0;
        if(cost1+cost2>=costBoth)ans+=min(need1,need2)*(long long)costBoth;
        else ans+= (cost1+cost2)*(long long)min(need1,need2);
        
        if(need1<need2){
            if(cost2>costBoth)ans+=(need2-need1)*(long long)costBoth;
            else ans+= (need2-need1)*(long long)cost2;
        }
        else if(need2<need1){
            if(cost1>costBoth)ans+=(need1-need2)*(long long)costBoth;
            else ans+= (need1-need2)*(long long)cost1;
        }
        return ans;
    }
};