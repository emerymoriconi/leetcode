#include <bits/stdc++.h>
#define optimize ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#define endl '\n'

typedef long long ll;

const int MAXN = 1e5 + 10;
const ll INF = 1e18;

using namespace std;

int main(){
}

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        unordered_map<char, int> hashS;
        unordered_map<char, int> hashT;

        for (int i = 0; i < s.size(); i++){
            hashS[s[i]]++;
            hashT[t[i]]++;
        }

        if (hashS == hashT) return true;
        else return false;
    }
};
