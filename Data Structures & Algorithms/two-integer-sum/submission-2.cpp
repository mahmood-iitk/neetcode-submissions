using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // create a vector<pair<value, index>>
        vector<pair<int, int>> value_and_index;
        for (int i = 0; i < nums.size(); i++) {
            value_and_index.push_back(make_pair(nums[i], i));
        }
        // sort
        sort(value_and_index.begin(), value_and_index.end());

        // left, right iteration in while loop until target is found. return left right.
        int left = 0; int right = nums.size() - 1;
        vector<int> result;
        while (1) {
            if ((value_and_index[left].first + value_and_index[right].first) == target) {
                result.push_back(value_and_index[left].second);
                result.push_back(value_and_index[right].second);
                sort(result.begin(), result.end());
                return result;
            }
            if ((value_and_index[left].first + value_and_index[right].first) < target) {
                left++;
                continue;
            }
            right--;
        }
    }
};

/*
iterate both array nested and do the sum and return once the sum is equal to target. Time O(n^2), Space O(1)

create a vector of pair(value, index), and sort it. iterate over each element and find the target-element in the forward indexes.  Time O(nlogn), Space O(n)

create a vector of pair(value, index), and sort it. have two pointer from left and right and increase the left if (left+right)< target. decrease the right if (left+right)> target. If equal stop. Time O(nlogn), Space O(n). Easy to implement

test cases.
1. Array is sorted.
2. Array is unsorted
3. repeated value exist for solution
4. Array with just two values.

*/