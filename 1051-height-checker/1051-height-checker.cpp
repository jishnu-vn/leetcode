class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int n=heights.size();
        int c=0;
        vector <int> expected=heights;
        sort(heights.begin(),heights.end());
        for(int i=0;i<n;i++){
            if(expected[i]!=heights[i]){
c++;
            }
        }
  return c;  }
};