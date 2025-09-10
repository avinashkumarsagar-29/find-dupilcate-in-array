#include <bits/stdc++.h>
using namespace std;

vector<int> findDuplicates(vector<int>& arr, int n) {
    vector<int> freq(n+1, 0);
    vector<int> ans;
    
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
        if (freq[arr[i]] == 2) { // when count becomes 2, it's duplicate
            ans.push_back(arr[i]);
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {4,3,2,7,8,2,3,1};
    vector<int> ans = findDuplicates(arr, arr.size());
    for (int x : ans) cout << x << " ";
}
