class Solution {
public:
    string decryptMessage(string s) {
        int start=0;
        int k=0;
        vector<string> an;
        vector<string> rt;
        for(int i=0;i<s.size();i++){
            if(s[i]=='#'){
                an.push_back(s.substr(start,i-start));
                k=i+1;
            }
            if(s[i]==' '){
                start=i+1;
                rt.push_back(s.substr(k,i-k));
            }
        }
        rt.push_back(s.substr(k,s.size()-k));
        string ans="";
        for(int i=0;i<an.size();i++){
            string h = an[i];
            int key = stoi(rt[i]);
            key = key%26;
            for(int a=0;a<h.size();a++){
                int y = h[a]-'a';
                if(key>y)h[a]=h[a]+(26-key);
                else h[a]=h[a]-key;
            }
            if(i!=an.size()-1)h+=" ";
            ans+=h;
        }
        return ans;
    }
};