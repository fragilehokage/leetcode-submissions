class Solution {
public:
    string decryptMessage(string s) {

        int i=0;
        vector<string>v;
        while(i<s.size()){
            int j=s.find(' ',i);
            if(j== string::npos){
                j=s.size();
            }
            string w=s.substr(i,j-i);
            v.push_back(w);
            i=j+1;
        }
        string ans="";
        for(string w:v){
            int n=w.size();
            int c=stoi(w.substr(w.find('#')+1));
            for(char x:w){
                if(x=='#')break;
                x='a'+((x-'a'-(c%26)+26)%26);
                ans+=x;
            }
            ans+=' ';
        }
        ans.pop_back();
        return ans;
    }
};