class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int slargest=-1;

        for(char c:s){
            if(isdigit(c)){
                int n=c-'0';
                if(n>largest){
                    slargest=largest;
                    largest=n;
                }else if(n>slargest && n<largest){
                    slargest=n;
                }
            }
        }

        return slargest;
    }
};