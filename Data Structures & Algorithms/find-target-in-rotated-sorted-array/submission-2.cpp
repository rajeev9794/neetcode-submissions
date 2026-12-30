class Solution {
public:
    int search(vector<int>& nums, int target) {
        // Rotated Sorted Array has been given please find the solution 
        int n=nums.size();

        // find the pivot than do the binary search
        int pivot = findPivotIndex(nums);
        //cout<<pivot<<endl;
        if(pivot == -1){
            return binarySearch(nums,0, n-1, target);
        }
        else{
            int first = binarySearch(nums, 0, pivot, target);
            int second = binarySearch(nums, pivot+1, n-1, target);

            if(first==-1 && second==-1){
                return -1;
            }
            else if(first!=-1){
                return first;
            }
            else{
                return second;
            }
        }

        return -1;
    }
    int binarySearch(vector<int>& nums, int start, int end, int target){
        while(start<=end){
            int mid= (end-start)/2+start;
            if(nums[mid]== target){
                return mid;
            }
            else if(nums[mid]<target){
                start = mid+1;
            }
            else{
                end= mid-1;
            }
        }
        return -1;
    }
    int findPivotIndex(vector<int>& nums){
        int start=0;
        int end = nums.size()-1;
        int n = nums.size();
        while(start<end){
            //cout<<start<<"  "<<end<<endl;
            int mid= (end-start)/2+start;
            //cout<<"mid="<<mid<<endl;
            if(mid+1<n && nums[mid]>nums[mid+1]){
                //cout<<"returned index="<<mid<<endl;
                return mid;
            }
            else if(nums[start]<nums[mid] && nums[mid]>nums[end]){
                // How to decide do we need to move to left or we need to move to the right
                start = mid;
            }
            else{
                end= mid;
            }
        }
        return -1;
    }
};
