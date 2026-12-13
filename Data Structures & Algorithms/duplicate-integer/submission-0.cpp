//#include unordered_set;

using namespace std;

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // Create unordered map.
        unordered_set<int> num_set;

        // Populate it.
        for (const int num : nums) {
            auto it = num_set.find(num);
            if (it != num_set.end()) {
                return true;
            }
            num_set.insert(num);
        }
        // while populating if any value becomes 2, return true
        
        // return false        
        return false;
    }
};

/*
Using vector without sort - cant handle range more than 10^5. Space O(n), time O(n)
Using hash map - Space O(unique n), avg time O(n), worst case n^2
Using ordered map - Space O(unique n), avg/worst time O(nlogn)
Using vector with sort - Space O(n), time O(nlogn)

Test cases:
1. empty array
2. array with one +ve element
3. array with one -ve element
4. array with duplicates having only +ve
5. array with duplicates having only -ve
6. array with duplicates having only mixed
7. array witout duplicates having only +ve
8. array witout duplicates having only -ve
9. array witout duplicates having mixed 
*/