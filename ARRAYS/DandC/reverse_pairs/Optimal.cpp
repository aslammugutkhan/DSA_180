#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void merge(vector<int>& arr, int low, int mid, int high) {
        vector<int> temp;
        int i = low;
        int j = mid + 1;

        while (i <= mid && j <= high) {
            if (arr[i] <= arr[j])
                temp.push_back(arr[i++]);
            else
                temp.push_back(arr[j++]);
        }

        while (i <= mid) temp.push_back(arr[i++]);
        while (j <= high) temp.push_back(arr[j++]);

        for (int k = 0; k < (int)temp.size(); k++) {
            arr[low + k] = temp[k];
        }
    }

    void countInv(vector<int>& nums){
        
    }

public:
    vector<int> mergeSort(vector<int>& arr, int low, int high) {
        if (low >= high) return arr;

        int mid = low + (high - low) / 2;
        countInv(arr);
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);

        return arr;
    }
};

int main() {
    vector<int> hey = {38, 27, 43, 3, 9, 82, 10};

    Solution sol;
    vector<int> res = sol.mergeSort(hey, 0, (int)hey.size() - 1);

    for (int x : res) cout << x << '\n';
}