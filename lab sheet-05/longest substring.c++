#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string s = "abcabcbb";
    vector<int> lastIdx(256, -1);
    int maxLen = 0, start = 0;

    for (int i = 0; i < s.size(); i++) {
        if (lastIdx[s[i]] >= start) start = lastIdx[s[i]] + 1;
        lastIdx[s[i]] = i;
        maxLen = max(maxLen, i - start + 1);
    }
    cout << "Longest Unique Substring Length: " << maxLen << endl;
    return 0;
}