class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;
        for (char c : s) {
            if (isdigit(c)) {
                int v = c - '0';
                if (v > largest) {
                    second = largest;
                    largest = v;
                } else if (v > second && v < largest) {
                    second = v;
                }
            }
        }
        return second;
    }
};
