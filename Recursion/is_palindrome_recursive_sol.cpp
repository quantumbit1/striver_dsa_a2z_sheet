//Leet code : https://leetcode.com/problems/valid-palindrome/description/
class Solution {
public:
    bool isPalindrome(string_view s) {
        if(s.length() <= 1 ){
            return true;
        }

        auto start_it = s.begin();
        auto end_it = s.end() - 1;
        while(start_it < end_it && !isalnum(*(start_it))){
            start_it++;
        }
        while(start_it < end_it && !isalnum(*(end_it))){
            end_it--;
        }

        if(start_it >= end_it){
            return true;
        }
        
        if(tolower(*(start_it)) == tolower(*(end_it))){
            int front_skip = distance(s.begin(),start_it) + 1;
            int back_skip = distance(end_it,s.end());
            //string substring(start_it+1,end_it);
            s.remove_prefix(front_skip);
            s.remove_suffix(back_skip);
            return isPalindrome(s);
        }

        return false;
    }
};