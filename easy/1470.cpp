class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i=0;
        vector<int> mixarray;
        while(i<n){
            mixarray.push_back(nums[i]);
            mixarray.push_back(nums[i+n]);
            i++;
        }
        return mixarray;
    }
};