class Solution {
public:
    string replaceDigits(string s) {
        char freq[10];

        for(int i = 0; i < 10; i++) {
            freq[i] = 'a' + i;
        }

        for(int i = 1; i < s.size(); i += 2) {
            int num = s[i] - '0';
            freq[num] = s[i-1] + num;
            s[i] = freq[num];
        }

        return s;
    }
};