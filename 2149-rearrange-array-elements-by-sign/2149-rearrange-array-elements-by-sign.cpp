class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,0);
        int p_i=0,n_i=1;
        for(int i=0; i<n; i++){
            if(nums[i]>0){
                ans[p_i]=nums[i];
                p_i+=2;
            }
            else{
                ans[n_i]=nums[i];
                n_i+=2;
            }
        }
        return ans;
    }
};