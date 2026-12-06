class Solution {
public:
    int numJewelsInStones(string jewels, string stones){
        int sum=0;
        for(int i=0;i<jewels.size();i++){
            for(int j=0;j<stones.size();j++){
             //sum=(jewels[i]==stones[j]) ? (sum+1) : (sum);
             if(jewels[i]==stones[j])
                sum++;
            }
        }
        return sum;
    }
};