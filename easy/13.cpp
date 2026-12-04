class Solution {
public:
        int number(char a){
            switch(a) {
                case 'I': return 1;
                case 'V': return 5;
                case 'X': return 10;
                case 'L': return 50;
                case 'C': return 100;
                case 'D': return 500;
                case 'M': return 1000;
            }
            return 0;
        }
    int romanToInt(string s) {
        int sum=0;
        for(int i=0; i<s.size()-1; i++){
            int current, next;
            current=number(s[i]);
            next=number(s[i+1]);
            if(current<next) sum-=current;
            else sum+=current;
        }
        sum+=number(s[s.size()-1]);
        return sum;
    }
};