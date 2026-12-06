class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        //this is the simple div b/w pref and suff through 0 and -ve num
        int pref = 1, suff = 1;
        int maxi = INT_MIN;

        for(int i = 0; i < n; i++){
            if(pref == 0) pref = 1;
            if(suff == 0) suff = 1;

            pref *= nums[i];
            suff *= nums[n - i - 1];

            maxi = max(maxi, max(pref, suff));
        }

        return maxi;
    }
};
