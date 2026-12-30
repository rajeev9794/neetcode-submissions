class Solution {
public:
    int findMin(vector<int> &nums) {
        int pv = pivot(nums);
        //cout<<pv<<endl;
        if(pv==-1){
            return nums[0];
        }
        else{
            return nums[pv+1];
        }
    }

    int pivot(vector<int> &nums){
        int n=nums.size();
        int start=0, end= n-1;
        while(start<end){
            int mid = (end-start)/2+start;

            if(mid+1<n && nums[mid]>nums[mid+1]){
                return mid;
            }
            else if(nums[start]<nums[mid] && nums[mid]>nums[end]){
                start= mid;
            }
            else{
                end = mid;
            }
        }
        return -1;
    }
};
