class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int i = 0;

        while(i <= floor(n / 2)) {
            if(s[i] == s[n - i - 1]) 
                return i;
            
            i++;
        }

        return -1;
    }
};