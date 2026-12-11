class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,0);
        vector<int>prefix(n+1,1);
        vector<int>suffix(n+1,1);

        for(int i=1;i<n;i++){
            prefix[i]=nums[i-1]*prefix[i-1];
        }
        for(int i=n-2;i>=0;i--){
            suffix[i]=suffix[i+1]*nums[i+1];
        }

        for(int i=0;i<n;i++){
            if(i==0){
                ans[i]=suffix[i];
            }
            else if(i==n-1){
                ans[i]=prefix[i];
            }
            else
            ans[i]=prefix[i]*suffix[i];
        }
        return ans;
    }
};
