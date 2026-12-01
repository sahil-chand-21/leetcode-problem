class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //   one optimized approach is that we can use sum
        // sum of n natural number - nums of number of array
        int n =nums.size();
        int sum2=0;
        int sum =(n * (n+1))/2;
        for(auto i :nums){
            sum2=sum2+i;
        }
        return sum-sum2;
    }
};