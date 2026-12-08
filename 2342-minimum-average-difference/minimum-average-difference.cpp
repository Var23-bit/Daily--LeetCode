class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalsum =0;
        long long ls=0;
        long long rs=0;
        int result=INT_MAX;
        int count=-1;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        for(int i=0;i<n;i++){
            ls+=nums[i];
            rs = totalsum-ls;
            int n1 = i+1;
            int n2 = n-n1;
            long long leftavg = ls/n1;
            long long rightavg = (i==n-1)?0:rs/n2;
            int diff = abs(leftavg-rightavg);
            if(result>diff){
                result=diff;
                count=i;
            }
        }
        return count;
    }
};