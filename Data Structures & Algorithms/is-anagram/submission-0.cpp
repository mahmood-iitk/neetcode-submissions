using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> s_count(26);
        vector<int> t_count(26);
        for (const char ch : s) {
            s_count[ch - 'a']++;
        }
        for (const char ch : t) {
            t_count[ch - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            if (s_count[i] != t_count[i]) {
                return false;
            }
        }
        return true;
        
    }
};

/*
store count in the list: char range is limited, space O(char range), time O(n)
space O(1), count frequency of each letter in both the string and compare, if found different for any char, rteurn false

Test cases:
1. s and t is same
2. s and t is not same but anagram
3. s and t is not anagram 
4. one of s and t is empty
*/