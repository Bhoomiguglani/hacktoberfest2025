// 🚀 LeetCode Problem: Longest Substring Without Repeating Characters
// Language: C++

// Part of Hacktoberfest 2025 Contribution

#include <bits/stdc++.h>
using namespace std;

/*
🧠 Approach:
This problem can be solved using the **Sliding Window + Hash Map** technique.

Idea:
- Keep expanding the window from the right side.
- If we see a repeated character, move the left side of the window 
  just past the previous occurrence of that character.
- Keep track of the longest window (substring) length seen so far.

⌛ Time Complexity: O(n)
💾 Space Complexity: O(256)  // for ASCII characters
*/

int lengthOfLongestSubstring(string s) {
    vector<int> lastSeen(256, -1);  // stores the last seen index of each character
    int maxLen = 0;
    int left = 0;

    for (int right = 0; right < s.size(); right++) {
        char ch = s[right];

        // if the current character was seen before, move 'left' ahead
        if (lastSeen[ch] >= left) {
            left = lastSeen[ch] + 1;
        }

        // update the last seen index of the character
        lastSeen[ch] = right;

        // update max length if current window is longer
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}

// 🎯 Driver Code
int main() {
    string s = "abcabcbb";
    cout << "Input: " << s << endl;
    cout << "Longest substring length (without repeating chars): "
         << lengthOfLongestSubstring(s) << endl;
    return 0;
}

/*
🧩 Example:
Input: "abcabcbb"
Output: 3
Explanation: "abc" is the longest substring without repeating characters.
*/
