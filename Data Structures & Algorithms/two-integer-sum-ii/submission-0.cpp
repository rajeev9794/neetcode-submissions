class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>ans;
        int i=0,j=numbers.size()-1;
        while(i<j){
            int temp=numbers[i]+numbers[j];
            if(numbers[i]+numbers[j]==target){
                ans.push_back(i+1);
                ans.push_back(j+1);
                return ans;
            }

            if(temp>target){
                j--;
            }
            else{
                i++;
            }
        }

        return ans;
    }
};
