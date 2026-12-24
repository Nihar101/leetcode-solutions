class Solution {
public:
    int n;
    long long hs =0;
    int count=0;
    int check(int idx,vector<vector<int>> &child){
        if(idx>=n)return 0;
        int left =n;
        int k=0;
        long long ans=1;
        if(idx==0){
            left=1;
            for(int i=0;i<child[idx].size();i++){
                int a = check(child[idx][i],child);
                ans*=a;
                k+=a;
            }
            ans*=left;
        }
        else{
            for(int i=0;i<child[idx].size();i++){
                int a = check(child[idx][i],child);
                ans*=a;
                k+=a;
            }
            left = n-k-1;
            ans*=left;
        }
        if(hs<ans){
            hs=ans;
            count=1;
           
        }
        else if(hs==ans)count++;
        cout<<ans<<" "<<idx<<endl;
        return k+1;
    }

    int countHighestScoreNodes(vector<int>& parents) {
        n= parents.size();
        vector<vector<int>> child(n);
        for(int i=1;i<parents.size();i++){
            child[parents[i]].push_back(i);
        }
        check(0,child);
        return count;
    }
};