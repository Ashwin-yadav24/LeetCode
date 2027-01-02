class Solution {
public:
    int secondHighest(string s) {
        int large=-1;
        int slarge=-1;

        for(char ch : s){
            if(isdigit(ch)){
                int digit = ch -'0';

                if(digit > large){
                    slarge=large;
                    large=digit;
                }else if(digit > slarge && digit != large){
                    slarge=digit;
                }
            }
        }
        return slarge;
    }
};