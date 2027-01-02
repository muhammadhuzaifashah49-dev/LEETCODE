class Solution {
public:
    int digitSum(int num){
        string s=to_string(num);

        unordered_map<char,int> freq;
        for(char c:s){
            freq[c]++;
        }

        int sum=0;
        bool flag=false;

        for(int i=0;i<s.length();i++){
            if(freq[s[i]]>1){
                sum +=(freq[s[i]]*(s[i]-'0'));
                freq[s[i]]=0;
                flag=true;
            }
        }

        if(!flag){
            return 0;
        }

        return sum;
    }
    int scoresSum(vector<int>& nums) {
        int n=nums.size();

        int sum=0;
        for(int i=0;i<n;i++){
            int num=digitSum(nums[i]);
            sum +=num;
        }
        return sum;
    }
};