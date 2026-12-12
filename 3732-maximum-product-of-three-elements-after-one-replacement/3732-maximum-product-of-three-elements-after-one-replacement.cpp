class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long l1 = 0, l2 = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            int x = abs(nums[i]);

            if(x >= l1)
            {
                l2 = l1;
                l1 = x;
            }
            else if(x >= l2)
            {
                l2 = x;
            }
        }

        return l1 * l2 * 100000LL;
    }
};