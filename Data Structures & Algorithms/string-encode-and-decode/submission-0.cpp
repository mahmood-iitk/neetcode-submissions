using namespace std;

class Solution {
public:

    char sep = '_';
    string encode(vector<string>& strs) {
        // Iterate over strs and count and push the count, _, str.
        string res;
        for (string str : strs) {
            int count = str.size();
            res.append(to_string(count));
            res.push_back(sep);
            res.append(str);
        }
        cout << res << endl;
        return res;
    }

    vector<string> decode(string s) {
        // get the chars till _ and put into count. remove _ and put the num chars per count 
        vector<string> strs;

        int i = 0;
        while (i < s.size()) {
            string count_str;
            while(1) {
                char ch = s[i];
                if (ch == sep) {
                    break;
                }
                count_str.push_back(ch);
                i++;
            }
            int count_int = stoi(count_str);
            cout << count_int << endl;

            string str;
            while (count_int--) {
                i++;
                str.push_back(s[i]);
            }
            cout << str << endl;
            strs.push_back(str);
            i++;
        }
        return strs;    
    }
};

/*
Test cases
same length string
string of length more than 9
*/