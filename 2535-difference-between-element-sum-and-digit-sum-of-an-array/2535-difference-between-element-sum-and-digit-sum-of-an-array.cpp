class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        int dsum=0;
        for(int i=0;i<n;i++){

        sum+=nums[i];
         while(nums[i]>0){
            int digit=nums[i]%10;
            dsum+=digit;
            nums[i]/=10;

        }
        }
    
return sum-dsum;

    }
    
};