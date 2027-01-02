class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n= matrix.size();
        int m = matrix[0].size();
        int total = n*m;
        int start = 0, end = n*m-1;
        // Edge cases are getting wrong due to some different errors can we correct this up.
        while(start<=end){
            int mid = start+(end-start)/2;
            int currRow = mid/m;
            int currCol = mid%m;
            if(currRow>=n || currCol>=m){
                break;
            }
            if(matrix[currRow][currCol]==target){
                return true;
            }
            else if(matrix[currRow][currCol]>target){
                end=mid-1;
            }
            else{
                start = mid+1;
            }
        }
        return false;
    }
};
