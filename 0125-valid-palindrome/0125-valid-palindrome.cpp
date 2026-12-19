class Solution {
public:
bool isAlphanum(char ch){
    if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z') || (ch>='0' &&ch<='9')){
        return 1;
    }
    return 0;
} 
    bool isPalindrome(string s) {        
        
        string t="";
        for(int i=0;i<s.size();i++){
            if(isAlphanum(s[i])){

                t+=tolower(s[i]);
            }
        }
        int st=0;
        int e=t.size()-1;
        while(st<e){
            if(t[st]!=t[e]) return 0;

            st++;
            e--;
        }

        return 1;
    }
};