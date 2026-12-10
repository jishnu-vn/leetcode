class Solution {
public:
    int averageValue(vector<int>& nums) {
        int even=0;
        int c=0;

        int n=nums.size();
        for(int i=0;i<n;i++){
            if (nums[i]%6==0){
                even+=nums[i];
                c++;
            }

        }
return c == 0 ? 0 : even / c;
    }
};