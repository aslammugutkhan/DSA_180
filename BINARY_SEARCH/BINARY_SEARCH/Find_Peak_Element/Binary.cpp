#include<bits/stdc++.h>
using namespace std;

class Solution {
    public:
        int getPeak(vector<int>& arr){

            int n = arr.size();

            if( n == 1) return 0;

            if( arr[0] > arr[1]) return 0;
            if( arr[n-1] > arr[n-2]) return n-1;
            int low = 1;
            int high = n-2;
            int mid;
            while(low <= high){
                mid = (low+high)/2;

                if( arr[mid-1] < arr[mid] && arr[mid] > arr[mid+1]){
                    return mid;
                }
                else if(arr[mid-1] < arr[mid]){
                    low = mid+1;
                }
                else{
                    high = mid-1;
                }

            }

            return -1;
        }
};
int main(){

    vector<int> given = {1, 2, 3, 4, 5, 6, 7, 8, 5, 1};

    Solution sol;
    int ans = sol.getPeak(given);

    cout << ans << endl;
}