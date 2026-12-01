class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> nmap;
        for (const int& num:nums) {
            nmap[num]++;
        }
        int longest=0;
        for (const auto& [num, count]:nmap) {
            if (!nmap.count(num-1)) {
                int currNum=num;
                int currStreak=1;
                while (nmap.count(currNum+1)) {
                    currNum++;
                    currStreak++;
                }
                longest=max(longest, currStreak);
            }
        }
        return longest;
    }
};
