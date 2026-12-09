class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pref(n+1,0),suff(n+1,0);
        for(int i=1;i<=n;i++){
            pref[i]=pref[i-1]+nums[i-1];
        }
        for(int i=n-1;i>=0;i--){
            suff[i]=suff[i+1]+nums[i];
        }
        long long mini=INT_MAX;
        int ans=-1;
        for(int i=0;i<n;i++){
            int la=pref[i+1]/(i+1);
            int ra;
            if(i==n-1){
                ra=0;
            }else{
                 ra=suff[i+1]/(n-i-1);
            }
            long long d=abs(la-ra);
            if(d<mini){
                mini=d;
                ans=i;
            }

        }
        return ans;
    }
};