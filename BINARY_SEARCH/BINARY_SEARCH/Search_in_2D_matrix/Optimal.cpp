#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:

    bool getFind(vector<vector<int>>& arr, int target){

        int n = arr.size();
        int m = arr[0].size();
        int row = 0;
        int col = m-1;
        while(col>=0 && row < n ){

            if(arr[row][col] == target){
                return true;
            }
            else if( arr[row][col] < target) {
                row++;
            }
            else
                col--;

        }
        return false;
    }

};


int main(){

    vector<vector<int>> given = {{1, 4, 7, 11, 15}, 
                                  {2, 5, 8, 12, 19},
                                  {3, 6, 9, 16, 22},
                                  {10, 13, 14, 17, 24},
                                  {18, 21, 23, 26, 30}};

    int target = 99;

    Solution sol;

    bool ans = sol.getFind(given,target);

    if( ans == true){
        cout<< true;
    }
    else{
        cout << false;
    }

}