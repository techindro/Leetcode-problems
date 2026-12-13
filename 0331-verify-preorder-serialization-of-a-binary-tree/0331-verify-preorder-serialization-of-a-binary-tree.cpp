class Solution {
public:
    bool isValidSerialization(string preorder) {
        int slots = 1;
        int n = preorder.size();
        
        for (int i = 0; i < n; i++) {
            if (preorder[i] == ',') continue;
            
            slots--;
            if (slots < 0) return false;
            
            if (preorder[i] != '#') {
                slots += 2;
                while (i + 1 < n && preorder[i + 1] != ',') {
                    i++;
                }
            }
        }
        
        return slots == 0;
    }
};
