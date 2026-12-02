class Solution {
public:
    bool isPalindrome(string s) {
        string ss="";
       for(char c:s){
        if(isalnum(c)){
            ss+=tolower(c);
        }
       }
       string re=ss;
       reverse(re.begin(),re.end());
       return ss==re;
    }
};
