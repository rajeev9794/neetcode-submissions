class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // This is min and max element finding from the current 
        // This is the version of Next Greater Element or Nearest Smallest / Nearest Greater element 

        // 89,62,70,58,47,47,46,76,100,70
        // 9
        // 8
        // 8 7
        // 8 7 6
        // 8 7 5
        // 

        int n=temperatures.size();
        vector<int>ans(n);
        stack<int>s;
        for(int i=n-1;i>=0;i--){
            if(s.empty()){
                s.push(i);
                ans[i]=0;
            }
            else{
                while(!s.empty() && temperatures[i] >= temperatures[s.top()]){
                    s.pop();
                }

                if(s.empty()){
                    ans[i]=0;
                }
                else{
                    ans[i]=(s.top()-i);
                }
                s.push(i);
            }
        }

        return ans;
    }
};
