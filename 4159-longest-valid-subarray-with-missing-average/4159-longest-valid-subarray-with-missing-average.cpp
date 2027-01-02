class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;

        for(int i=0;i<n;i++){
            long long currSum=0;
            unordered_map<long long,int> freq;
            for(int j=i;j<n;j++){
                currSum +=nums[j];
                freq[nums[j]]++;
                int len=j-i+1;

                if(currSum%len==0){
                    long long avg=currSum/len;
                    if(freq.find(avg)==freq.end()){
                         maxi=max(maxi,len);   
                    }
                }
            }
        }
        return maxi;
    }
};