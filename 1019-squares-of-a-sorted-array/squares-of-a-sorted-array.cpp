class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int>result(n);
        int l=0;
        int r=n-1;
        int k=n-1;
        while(l<=r){
            if(nums[l]*nums[l] > nums[r]*nums[r]){
                result[k--] = nums[l]*nums[l];
                l++;
            }else{
                result[k--] = nums[r]*nums[r];
                r--;
            }
        }
        return result;
    }
};