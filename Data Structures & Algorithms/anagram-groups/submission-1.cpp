using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // Create unordered map str_to_anagram_ind_list
        unordered_map<string, vector<int>> str_to_anagram_ind_list;

        // Iterate over strs and either insert str or extend list.
        for (int i = 0; i < strs.size(); i++) {
            string str = strs[i];
            sort(str.begin(), str.end());
            auto it = str_to_anagram_ind_list.find(str);
            if (it != str_to_anagram_ind_list.end()) {
                it->second.push_back(i);
                continue;
            }
            vector<int> ind_vec = {i};
            str_to_anagram_ind_list[str] = ind_vec;
        }

        // Iterate over str_to_anagram_ind_list, for each entry create the vector and insert into result vector.
        vector<vector<string>> res;
        for (auto map_it = str_to_anagram_ind_list.begin(); map_it != str_to_anagram_ind_list.end(); map_it++) {
            vector<int> ind_vec = map_it->second;
            vector<string> anagrams;
            for (auto it = ind_vec.begin(); it != ind_vec.end(); it++) {
                anagrams.push_back(strs[*it]);
            }
            res.push_back(anagrams);
        }
        return res;
    }
};

/*
Total strings = n
Total length = m
create value_and_index vector. sort the values and then sort the vector. Now create group vector by iterating the value_and_index vector, if the current string is same as the prev, extend the group, otherwise make new group. After that as per the index replace the original string.
O(m log m) - time
O(m) - space

Iterate over strs and for each str, find all the ngrams and insert into group vector. For each str into group vector mark them as grouped to visit again.
O(nm log m) - time
O(m) - space

Unordered map from sorted string to index by interating over strs. sort th string and insert the index of the string into the map. Iterate over the map and each entry of map is a group.

(m^2/n^2 logm) - Time
Space - O(m)

test cases:
1. empty vector
2. contains no anagarms
3. contains only anagarms but not equal
4. contains more than one anagram

*/