class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i = 0, j = n - 1;
        int area = 0;
        while (i < j) {
            int container = (j - i) * min(heights[i], heights[j]);
            area = max(area, container);
            if (heights[i] < heights[j])
                i++;
            else
                j--;
        }
        return area;
    }
};
