class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        // Map mein store karenge: {remainder -> pehli baar kis index par aaya}
        unordered_map<int, int> remIndex;
        
        // Shuruat mein remainder 0 ko index -1 par maan lete hain
        remIndex[0] = -1; 
        
        int sum = 0; // Running total rakhne ke liye
        
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];          // Ab tak ka total sum
            int rem = sum % k;       // k se divide karne par remainder
            
            // Check karo: Kya yeh remainder pehle bhi aa chuka hai?
            if (remIndex.find(rem) != remIndex.end()) {
                // Purana index nikalo jahan yeh remainder aaya tha
                int puranaIndex = remIndex[rem];
                
                // Agar beech mein kam se kam 2 elements hain, toh answer mil gaya!
                if (i - puranaIndex >= 2) {
                    return true;
                }
            } 
            else {
                // Pehli baar yeh remainder aaya hai, iska index save kar lo
                remIndex[rem] = i;
            }
        }
        
        // Poora array dekh liya, koi aisa subarray nahi mila
        return false;
    }
};
