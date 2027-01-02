class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long int low=1,high =1000000000;
        long long int ans = INT_MAX;
        long long int limit = (long long int)h;
        while(low<=high){
            long long int mid= low+(high-low)/2;
            long long int currHourReq = computeTime(piles, mid);
            if(currHourReq<=limit){
                ans= min(ans, mid);
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return (int)ans;
    }

    long long int computeTime(vector<int>& piles, long long int speed){
        long long int ans=0;
        for(int i=0;i<piles.size();i++){
            long long int totalTime = ceil((piles[i]*1.0)/speed);
            ans+=totalTime;
        }
        //cout<<"ans="<<ans<<endl;
        return ans;
    }
};
