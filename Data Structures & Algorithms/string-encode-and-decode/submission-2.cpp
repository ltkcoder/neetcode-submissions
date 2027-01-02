class Solution {
public:
    string encode(vector<string>& strs) {
        string result = "";
        for (const string& s: strs)
        {
            int n = s.length();
            result += '#';
            string ns = to_string(n);
            result += ns ;
            result += '#';
            result += s;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int n = s.length();
        for (int i = 0; i < n; i++)
        {
            string sub = "";
            if (s[i] == '#')
            {
                i++;
                int len = 0;
                while (i < n && s[i] != '#')
                {
                    if (s[i] >= '0' && s[i] <= '9')
                    {
                        len = len*10 + s[i] - '0';
                    }
                    i++;
                }
                sub = s.substr(i+1, len);
                result.push_back(sub);
                i += len;
            }
        }
        return result;
    }
};
