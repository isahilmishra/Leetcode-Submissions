class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n,0);
        vector<int> suff(n,0);
        int cnt=0;
        long long sum=0;
        for(int i=0; i<n; i++){
            sum+=nums[i];
            cnt++;
            long long avg= sum/cnt;
            pref[i]=avg;
        }
         cnt=0; sum=0;
         for(int i=n-1; i>=0; i--){
             sum+=nums[i];
             cnt++;
             long long avg= sum/cnt;
             suff[i]=avg;
         }
         long long mini=INT_MAX;
         long long ans=0;
         for(int i=0; i<n; i++){
            long long l=pref[i];
            long long r= (i==n-1)? 0: suff[i+1];

            long long dif= abs(l-r);

            if(dif< mini){
                mini=dif;
                ans=i;
            }
         }
         return ans;
    }
};