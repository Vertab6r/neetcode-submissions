#include <string>
#include <unordered_map> 
#include <array>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        
        std::unordered_map<char, int> freq; 

        if(s.size() != t.size()){
            return false;
        }

        for(size_t i{0}; i<s.size(); i++){
            freq[s[i]]++;
            freq[t[i]]--; 
        }

        for(auto& i : freq){
            if(i.second != 0){
                return false;
            }
        }

        return true; 


    }
};
