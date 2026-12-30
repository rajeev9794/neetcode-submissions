class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>>ans;
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            vector<vector<int>> res =findTarget(nums, i+1, n-1, nums[i], i);
            if(res.size()>0)
            {
                for(int i=0;i<res.size();i++){
                    ans.insert(res[i]);
                }
            }
            
        }
        vector<vector<int>>finalAns;
        for(auto it:ans){
            finalAns.push_back(it);
        }
        return finalAns;

    }

    vector<vector<int>> findTarget(vector<int> &nums, int start, int end, int target, int currIndex){
        vector<vector<int>>temp;
        int n = nums.size();
        while(start<end){
            if(nums[start]+nums[end]+nums[currIndex] == 0){
                vector<int>ans;
                ans.push_back(nums[currIndex]);
                ans.push_back(nums[start]);
                ans.push_back(nums[end]);
                temp.push_back(ans);
                bool startIncReq= true, endIncReq= true;
                while(start+1<n && nums[start]==nums[start+1]){
                    startIncReq = false;
                    start++;
                }

                while(end-1>=0 && nums[end]==nums[end-1]){
                    endIncReq= false;
                    end--;
                }

                if(startIncReq){
                    start++;
                }
                if(endIncReq){
                    end--;
                }
                
            }
            else if(nums[start]+nums[end]+nums[currIndex] > 0){
                end--;
            }
            else{
                start++;
            }
        }
        return temp;
    }
};
