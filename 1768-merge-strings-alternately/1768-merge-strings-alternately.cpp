class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n1=word1.size();
        int n2=word2.size();
        int n=n1+n2;
        string s=word1+word2;
        int x=1;
        int y=0;
        for(int i=1;i<n;i++){
            if(i%2==1){
                if(y<n2)s[i]=word2[y++];
                else s[i]=word1[x++];
                
            }else{
                if(x<n1) s[i]=word1[x++];
                else s[i]=word2[y++];
                
            }
        }
        cout<<s<<endl;
        return s;
    }
};