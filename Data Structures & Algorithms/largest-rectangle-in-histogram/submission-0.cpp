class Solution {
    /*
    Algorithm
        1) Element greater than to right c1
        2) Element greater to left from current element c2
        3) (c2-c1+1)*currElementHeight Max of this for all element 

        Now How to precompute C1 and C2 This both are similar to the NextSmaller Element of stack 

        There are few basic details which has been wrong with this Largest Area Calculation logic

        This is just implementation of Monotonic stack 
        The calculation got the wrong because of Implemention stack


        7 1 7 2 2 4
        0 1 2 3 4 5

        -1 -1 1 1 1 4
        5 5 5 2 5 0
        0 5 2 5 5 5
        1*7  6*1 1*7 4*2 4*2 1*4
        7 6 7 8 8 4
    */
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int>preheights(n);
        vector<int>postheights(n);
        stack<int>prestack,poststack;
        int lastIndex =-1;

        // PreCalculate the Index
        for(int i=0;i<n;i++){
                while(!prestack.empty() && heights[prestack.top()] >= heights[i]){
                    prestack.pop();
                }

                if(prestack.empty()){
                    preheights[i]=-1;
                }
                else{
                    preheights[i]= prestack.top();
                }
                prestack.push(i);
        }

        

        // PostCompute the index
        for(int i=n-1;i>=0;i--){
                while(!poststack.empty() && heights[poststack.top()] >= heights[i]){
                    poststack.pop();
                }

                if(poststack.empty()){
                    postheights[i]=n;
                }
                else{
                    postheights[i]=poststack.top();
                }

                poststack.push(i);
            }


        int ans=0;
        for(int i=0;i<n;i++){
            int temp= (postheights[i]-preheights[i]-1)*heights[i];
            ans = max(ans, temp);
        }

        return ans;
    }
};
