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
    bool hasDuplicate(vector<int>& nums) {
        set<int> conjunto;
        for (int i : nums){
            conjunto.insert(i);
        }
        if (conjunto.size() != nums.size()) return true;
        return false;
    }
};
