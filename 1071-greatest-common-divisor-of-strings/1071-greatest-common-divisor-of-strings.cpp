#include <numeric>
class Solution {
public:
    string gcdOfStrings(string str1, string str2) {

        // find the common divisor
        int gcdLength = std::gcd(str1.length(), str2.length()); 

        string candidate = str1.substr(0, gcdLength); // find corresponding string

        // str1
        for (int i = 0; i < str1.length(); i++) {
                if (str1[i] != candidate[i % gcdLength]) { // need % bc candidate repeats !
                    return "";
                }
        }

        // Validating for str2
        for (int i = 0; i < str2.length(); i++) {
            if (str2[i] != candidate[i % gcdLength]) { 
                return "";
            }

        }
        return candidate;

    }
};