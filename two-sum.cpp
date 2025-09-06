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
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> pairs;
        vector<int> aux, resp;

        for (int i = 0; i < nums.size(); i++){
            pairs.push_back({nums[i], i});
        }
        sort(pairs.begin(), pairs.end());
        sort(nums.begin(), nums.end());
        int l = 0, r = nums.size()-1;
        while (l <= r){
            if (nums[l] + nums[r] == target) {
                aux.push_back(nums[l]);
                aux.push_back(nums[r]);
                break;
            } else if (nums[l] + nums[r] < target){
                l++;
            } else if (nums[l] + nums[r] > target){
                r--;
            }
        }
        for (auto p : pairs){
            if (p.first == aux[0] || p.first == aux[1]){
                resp.push_back(p.second);
            }
        }
        sort(resp.begin(), resp.end());
    return resp;
    }
};
