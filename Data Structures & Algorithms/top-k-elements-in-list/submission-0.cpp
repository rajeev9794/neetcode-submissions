#define pii pair<int,int>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            if(mp.find(nums[i])==mp.end()){
                mp[nums[i]]=0;
            }
            mp[nums[i]]++;
        }

        // Min Heap Will be applied here;
        priority_queue<pii, vector<pii>, greater<pii>> pq;

        for(auto it: mp){
            pq.push({it.second,it.first});
        }
        while(!pq.empty() && pq.size()>k){
            pq.pop();
        }

        vector<int>ans;
        while(!pq.empty())
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;

    }
};
