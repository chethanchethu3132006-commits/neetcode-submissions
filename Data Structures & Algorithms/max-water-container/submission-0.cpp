class Solution {
public:
    int maxArea(vector<int>& heights) {
        int water=0;
        int l=0;
        int r=heights.size()-1;
        while(r>l){
            int left=min(heights[l],heights[r]);
            int right= r-l;
            water=max(water,left*right);
            if(left == heights[l]){
                l++;
            }
            else {
                r--;
            }
        }
        return water;
    }
};
