class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Create a map num_to_freq
        map<int, int> num_to_freq;
        for (int num : nums) {
            auto it = num_to_freq.find(num);
            if (it != num_to_freq.end()) {
                num_to_freq[num] = it->second + 1;
                continue;
            }
            num_to_freq[num] = 1;
        }

        // Create a vector of pair(freq,num) by iterating over num_to_freq
        vector<pair<int, int>> freq_and_num;
        for (const auto& entry : num_to_freq) {
            freq_and_num.push_back(make_pair(entry.second, entry.first));
        }

        // Sort vector.
        sort(freq_and_num.begin(), freq_and_num.end());

        // Iterate set in rev order and print till k values.
        vector<int> res;
        // res.push_back(freq_and_num[0].second);
        for (int i = freq_and_num.size() - 1; i >= (int)freq_and_num.size() - k; --i) {
            cout << "abc" << endl;
            res.push_back(freq_and_num[i].second);
        }

        return res;
    }
};

/*

// Create a map num_to_freq
// Create a vector of pair(freq,num) by iterating over num_to_freq
// Sort vector.
// Iterate set in rev order and print till k values.
O(nlogn), O(n) 

Test cases
1. nums empty 
2. nums non empty and k = 0
3. nums with equal frequency
4. nums with unequal frequency

*/