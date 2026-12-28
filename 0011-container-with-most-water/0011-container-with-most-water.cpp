class Solution {
public:
    int maxArea(vector<int>& height) {
        int low = 0;
        int high = height.size() - 1;
        long long area = 0;

        while (low < high) {
            long long len = high - low;
            long long min_height = min(height[low], height[high]);

            long long curr_area = len * min_height;
            area = max(area, curr_area);

            if (height[low] < height[high]) {
                low++;
            }
            else {
                high--;
            }
        }

        return area;
    }
};