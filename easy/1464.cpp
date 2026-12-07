class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int fir=0, sec=0;
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size(); j++){
        //         if((nums[i] - 1) * (nums[j] - 1)>temp) temp=(nums[i] - 1) * (nums[j] - 1); 
        //     }
        // }
        for(int x: nums){
            if(x>fir){ 
                sec=fir;
                fir=x;
            }
            else if(x>sec) sec=x;
        }
        return (sec-1)*(fir-1);
    }
};