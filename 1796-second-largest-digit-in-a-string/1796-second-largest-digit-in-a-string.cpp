class Solution {
public:
    int secondHighest(string s) {

        int maxi = 0;
        int smaxi = -1;
        ;

        string ans = "";
        for (char ch : s) {
            if (ch - '0' >= 0 && ch - '0' <= 9) {
                ans += ch;
            }
        }

        maxi = ans[0] - '0';

        for (char ch : ans) {
            if (ch - '0' > maxi) {
                smaxi = maxi;
                maxi = ch - '0';

            } else if (maxi > ch - '0' && smaxi < ch - '0') {
                smaxi = ch - '0';
            }
        }

        return smaxi;
    }
};