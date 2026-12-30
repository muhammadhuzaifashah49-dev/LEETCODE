class Solution {
public:
    int gcd(int x,int y){
        if(y==0)
            return x;
        else
            return gcd(y,x%y);
    }
    int findGCD(vector<int>& nums) {
        int small=*min_element(nums.begin(),nums.end());
        int big=*max_element(nums.begin(),nums.end());


        return gcd(big,small);
    }
};