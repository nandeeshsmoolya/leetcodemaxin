class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int start = 0, alti = 0;
        for(int i = 0; i < gain.size(); i++) {
            start = start + gain[i];
            if(start > alti) {
                alti = start;
            }
        }
        return alti;
    }
};