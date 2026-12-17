class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int a=0;
        int b=0;
        vector<string> ans(rain.size());
        for(int i=0;i<rain.size();i++){
            int y =0;
            int x=0;
            if(i<rain.size()-1&&rain[i]==1&&rain[i+1]==1)x++;
            if(rain[i]==1)y++;
            if(x&&y){
                if(b<a){
                    b++;
                    ans[i]="Bob";
                }
                else {
                    a++;
                    ans[i]="Alice";
                }
            }
            else if(x){
                a++;
                ans[i]="Alice";
            }
            else if(y){
                b++;
                ans[i]="Bob";
            }
            else{
                ans[i]="None";
            }
        }
        return ans;
    }
};