class Solution {
public:
    int check(vector<int> &parent,int x){
        return (x==parent[x])?x:check(parent,parent[x]);
    }
    int minOperations(vector<int>& nums) {
        vector<int> parent(nums.size());
        map<int,int> m;
        for(int i=0;i<nums.size();i++){
            parent[i]=i;
            m[nums[i]]=-1;
        } 
        
        int n = nums.size();
        for(int i=0;i<nums.size()/2;i++){
            int a= nums[i];
            int b=nums[n-1-i];
            if(a==b)continue;
            if(m[a]!=-1&&m[b]!=-1){
                int x = m[a];
                int y = m[b];
                x= check(parent,x);
                y= check(parent,y);
                parent[x]=y;
                m[a]=y;
            }
            else if(m[a]!=-1||m[b]!=-1){
                if(m[a]!=-1){
                    int y = n-1-i;
                    int x = m[a];
                    x= check(parent,x);
                    y= check(parent,y);
                    parent[y]=x;
                    m[b]=x;
                }
                else{
                    int y = m[b];
                    int x = i;
                    x= check(parent,x);
                    y= check(parent,y);
                    parent[x]=y;
                    m[a]=y;
                }
            }
            else{
                int y = n-1-i;
                int x = i;
                x= check(parent,x);
                y= check(parent,y);
                parent[x]=y;
                m[a]=y;
                m[b]=y;
            }
        }
        map<int,int> ma;
        int sum=0;
        for(int i=0;i<parent.size();i++){
            parent[i]= check(parent,parent[i]);
        }
        for(int i=0;i<parent.size();i++){
            ma[parent[i]]++;
        }
        for(auto x:ma){
            sum+=(x.second-1);
        }
        return sum;
    }
};