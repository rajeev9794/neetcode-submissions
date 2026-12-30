class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>preheight(n,0);
        vector<int>postheight(n,0);
        for(int i=0;i<n;i++){
            preheight[i]=i==0?0:max(preheight[i-1],height[i-1]);
        }

        for(int i=n-1;i>=0;i--){
            postheight[i]= i==n-1?0:max(postheight[i+1], height[i+1]);
        }

        int ans=0;
        for(int i=1;i<n-1;i++){
            int tempheight = min(preheight[i], postheight[i]);
            if(tempheight>height[i]){
                ans+=(tempheight-height[i]);
            }
        }
        return ans;
    }


};
