#include <numeric>
#include <string>

class Solution {
public:
    std::string gcdOfStrings(std::string str1, std::string str2) {
        if (str1 + str2 != str2 + str1) {
            return "";
        }
        size_t g = std::gcd(str1.size(), str2.size());
        return str1.substr(0, g);
    }
};

//without built in functions
/*
#include <string>
using namespace std;

class Solution {
private:
    // Euclidean algorithm to find GCD without std::gcd
    int computeGCD(int a, int b) {
        while (b != 0) {
            int rem = a % b;
            a = b;
            b = rem;
        }
        return a;
    }

public:
    string gcdOfStrings(string str1, string str2) {
        int n1 = str1.length();
        int n2 = str2.length();

        // Check str1 + str2 == str2 + str1 without extra strings (O(1) space)
        for (int i = 0; i < n1 + n2; i++) {
            char c1 = (i < n1) ? str1[i] : str2[i - n1];
            char c2 = (i < n2) ? str2[i] : str1[i - n2];
            if (c1 != c2) {
                return "";
            }
        }

        // Find GCD length manually
        int gcdLen = computeGCD(n1, n2);

        // Extract the prefix manually instead of using substr()
        string result = "";
        for (int i = 0; i < gcdLen; i++) {
            result += str1[i];
        }
        return result;
    }
};
*/