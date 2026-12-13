class Solution {
private:

   string clean(string s) {
    string cleanedS = "";
    for (int i = 0; i<s.length(); i++) {
        char ch = s[i];
        ch = tolower(ch);

        if( (ch>='a' && ch <= 'z' ) || (ch>='0' && ch<='9') ) {
            cleanedS.push_back(ch);

        }
        
    }
    return cleanedS;
   }

   bool isPalindromeHelper(string s) {
    for(int i = 0; i<s.length()/2; i++) {
        if( s[i] != s[s.length()- i - 1]){
        return false;
        }
    }
    return true;
}
public:
    bool isPalindrome(string s) {
        return isPalindromeHelper(clean(s));
    }
};