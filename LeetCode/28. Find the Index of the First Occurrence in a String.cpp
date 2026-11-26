/*

Intento del ejercicio 28 de LeetCode - 26/11/2026

*/

class Solution {
public:
    int strStr(std::string haystack, std::string needle) {

        // haystack.length() - needle.length() With this algorithm we can 
        //avoid unnecesary iterations and be sure that we have enough iterations
        // to verify if one word is in the second one, but, we are supposing that
        // the firts word is always longer than the second one.
        if(haystack.length() > needle.length()){

        for (int i = 0; i <= haystack.length() - needle.length(); ++i) {
           // To verify if there is a coincidence between both indexes 
            if (haystack.substr(i, needle.length()) == needle) {
                return i;
            }
        }

        }

        // With this else we can ensure that if the second word is longer
        // we are doing the verification process anyways

        else{

        for (int i = 0; i <=  needle.length() - haystack.length(); ++i) {
           // To verify if there is a coincidence between both indexes 
            if (haystack.substr(i, needle.length()) == needle) {
                return i;
            }
        }

        }

        return -1;
    }
};