class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();

        int i=0;
        int j=0;

        while(i<=n-1){
            if(nums[i] !=0){
                swap(nums[j],nums[i]);
                j++;
            }
            i++;
        }
  
    }
};