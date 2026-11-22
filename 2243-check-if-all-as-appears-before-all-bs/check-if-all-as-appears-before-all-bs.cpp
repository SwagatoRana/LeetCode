class Solution {
public:
    bool checkString(string s) {
        int size = s.size();
        int a = -1, b = size;
        for(int i = size - 1; i >= 0; i--) {
            if(s[i] == 'a') {
                a = i;
                break;
            }
        }
        for(int i = 0; i < size; i++) {
            if(s[i] == 'b') {
                b = i;
                break;
            }
        }
        if(a < b) return true;
        else return false;
    }
};