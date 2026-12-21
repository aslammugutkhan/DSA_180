#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    int getSingle(vector<int>& arr){
    int n = arr.size();

    if( n ==1 ) return arr[0];
    if( arr[0] != arr[1]) return arr[0];
    if(arr[n-1] != arr[n-2]) return arr[n-1];
    for(int i = 1; i < n-2; i++){

        if(arr[i-1] != arr[i] && arr[i] != arr[i+1]){
            return arr[i];
        }
    }
    return -1;
}
};

int main(){
    vector<int> given = {1, 1, 2, 2, 3, 3, 4};

    Solution sol;
    int ans = sol.getSingle(given);
    cout<< ans;
}