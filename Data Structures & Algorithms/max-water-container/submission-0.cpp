class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxi = INT_MIN;
        int left = 0;
        int right = heights.size()-1;
        while(left<right){
            int length = min(heights[left],heights[right]);
            int width = right-left;
            int area = length * width;
            
            maxi = max(maxi, area);
            if(heights[left]<heights[right])
               left++;
            else
               right--;

        }
        return maxi;
        
        
    }
};
