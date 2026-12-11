class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        if(n==0)
        return 0;
        int ans =1, curr=1;
        for(int i=1;i<n;i++){
            if(nums[i-1]+1==nums[i]){
                curr++;
            }
            else if(nums[i-1] != nums[i]){
                curr=1;
            }
            
            ans= max(ans, curr);
        }
        return ans;
    }
};
