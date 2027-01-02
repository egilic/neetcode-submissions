class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int, int>> s; // (start, height)
        int maxArea = 0;

        for (size_t i = 0; i < heights.size(); ++i) {
            int start = i;
            while (!s.empty() && s.top().second > heights[i]) {
                auto p = s.top();
                s.pop();

                int index = p.first;
                int height = p.second;

                maxArea = max(maxArea, height * (static_cast<int>(i) - index));
                start = index;
            }
            s.push({start, heights[i]});
        }

        while (!s.empty()) {
            auto p = s.top();
            s.pop();

            int index = p.first;
            int height = p.second;

            maxArea = max(maxArea, height * (static_cast<int>(heights.size()) - index));
        }
        return maxArea;
    }
};
