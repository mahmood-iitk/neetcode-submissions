using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // Create unordered map from string to list of int.
        unordered_map<string, vector<int>> str_to_str_ind;

        // Iterate over strs, sort str, insert or extend the list of map.
        for (int i = 0; i < strs.size(); i++) {
            string str = strs[i];
            sort(str.begin(), str.end());
            auto it = str_to_str_ind.find(str);
            if (it == str_to_str_ind.end()) {
                vector<int> ind_vec;
                ind_vec.push_back(i);
                str_to_str_ind[str] = ind_vec;
                continue;
            }
            vector<int>& ind_vec = it->second;
            ind_vec.push_back(i);
        }
        // Create result vector<vector<string>>
        vector<vector<string>> res;

        // Iterate over map, for values of each entry, create vector
        for (auto map_it = str_to_str_ind.begin(); map_it != str_to_str_ind.end(); map_it++) {
            vector<int> ind_vec = map_it->second;
            vector<string> anagram_group;
            for (auto list_it = ind_vec.begin(); list_it != ind_vec.end(); list_it++) {
                anagram_group.push_back(strs[*list_it]);
            }

            // insert that vector into result vector
            res.push_back(anagram_group);
        }

        // return result.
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