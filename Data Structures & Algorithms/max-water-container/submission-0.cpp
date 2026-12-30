class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxarea =0;
        int n=heights.size();
        int left =0,right = n-1;
        while(left<right){
            int currArea= min(heights[left], heights[right]);
            int width = right-left;
            maxarea = max(maxarea, width*currArea);
            if(heights[left]>heights[right]){
                right--;
            }
            else{
                left++;
            }
        }
        return maxarea;
    }
};
