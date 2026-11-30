class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        // Count frequency
        for (int num : nums) {
            freq[num]++;
        }

        // bucket[f] contains elements appearing f times
        vector<vector<int>> bucket(nums.size() + 1);

        for (auto& [num, count] : freq) {
            bucket[count].push_back(num);
        }

        vector<int> answer;

        // Start from highest frequency
        for (int f = nums.size(); f >= 1 && answer.size() < k; f--) {
            for (int num : bucket[f]) {
                answer.push_back(num);

                if (answer.size() == k)
                    break;
            }
        }

        return answer;
    }
};