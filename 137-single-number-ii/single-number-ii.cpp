class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for (int i = 0; i < 32; i++) {
            int sum = 0;
            for (int num : nums) {
                if (1 & (num >> i)) {
                    sum++;
                }
            }
            if (sum % 3 != 0) {
                result = result | (1 << i);
            }
        }
        return result;
    }
};