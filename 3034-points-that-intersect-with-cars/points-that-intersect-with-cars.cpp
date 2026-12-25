class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        vector<int> covered(101, 0);

        for (auto& car : nums) {
            for (int p = car[0]; p <= car[1]; p++) {
                covered[p] = 1;
            }
        }

        int count = 0;
        for (int i = 1; i <= 100; i++) {
            if (covered[i] == 1) {
                count++;
            }
        }

        return count;
    }
};