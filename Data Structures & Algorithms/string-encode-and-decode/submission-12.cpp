class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for (string word : strs) {
            string len =std::to_string((word.size()));
            char c = '#';
            encoded.append(len);
            encoded.push_back(c);
            encoded.append(word);
        }
        return encoded;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;
        while(i < s.size()) {
            int j = i;
            while(s[j] != '#'){
                j++;
            }
            int length = stoi(s.substr(i, j-i));
            i = j + 1;
            j = i + length;
            res.push_back(s.substr(i,length));
            i = j;
        }
        return res;
    }
};
