class Solution {
public:
    int addDigits(int num) {
        if(num==0){
            return num;
        }
        // if(num<10)
        //      return num
        // return addDigits(num/10 + num%10); o(n)

        return 1+(num-1)%9; //O(1)
    } 
};