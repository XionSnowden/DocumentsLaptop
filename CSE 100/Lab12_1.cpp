#include <iostream>

//***********************************************************
// Name: Xion Snowden
// Title: Lab12_1.cpp
// Description: Finds a valid anagram pair
// Date: 11/19/2026
//***********************************************************
using namespace std;
bool isAnagram(string str1, string str2) {
// TODO: If the length of two strings are not same
// then they are not Anagrams.
// So, the the equality of their lengths
// and return false if they don't match.
if (str1.length() != str2.length()) {
    return false;
}
// TODO: Sort the first string, str1
for (size_t i = 0; i < str1.length(); i++) {
    for (size_t j = i + 1; j < str1.length(); j++) {
        if (str1[j] < str1[i]) {
            char temp = str1[i];
            str1[i] = str1[j];
            str1[j] = temp;
        }
    }
}
// TODO: Sort the second string, str2
for (size_t i = 0; i < str2.length(); i++) {
    for (size_t j = i + 1; j < str2.length(); j++) {
        if (str2[j] < str2[i]) {
            char temp = str2[i];
            str2[i] = str2[j];
            str2[j] = temp;
        }
    }
}
// TODO: After sorting the strings,
// If two strings are same then return true
// Otherwise, return false.
if (str1 == str2) {
    return true;
}
return false;
}
int main() {
string str1, str2;
cin >> str1;
cin >> str2;
if (isAnagram(str1, str2)) {
cout << "The strings are anagrams." << endl;
} else {
cout << "The strings are NOT anagrams." << endl;
}
return 0;
}