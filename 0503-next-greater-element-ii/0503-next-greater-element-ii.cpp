class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        for (int k = 0; k < n; k++) {
            
            bool found = false;
            for (int i = k + 1; i < n; i++) {
                if (nums[i] > nums[k]) {
                    ans[k] = nums[i];
                    found = true;
                    break;
                }
            }
        
            if (!found) {
                for (int i = 0; i < k; i++) {
                    if (nums[i] > nums[k]) {
                        ans[k] = nums[i];
                        found = true;
                        break;
                    }
                }
            }
            if (!found) ans[k] = -1;
        }
        return ans;
    }
};   