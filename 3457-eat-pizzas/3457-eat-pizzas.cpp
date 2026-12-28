class Solution {
public:
    long long maxWeight(vector<int>& pizzas) {
        long long ans =0;
        sort(pizzas.begin(),pizzas.end());
        int n = pizzas.size();
        int k = n/4;
        int a=0;
        int b=0;
        if(k%2==0){
            a=k/2;
            b=k/2;
        }
        else{
            b=k/2;
            a=k-b;
        }
        for(int i=pizzas.size()-1;i>=0;i--){
            if(i>=pizzas.size()-a)ans+=pizzas[i];
            else break;
            
        }
        for(int i=n-2-a;i>=0;i-=2){
            if(b--)ans+=pizzas[i];
            else break;
        }
        return ans;
    }
};