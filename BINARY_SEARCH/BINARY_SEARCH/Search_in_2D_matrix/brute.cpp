#include<bits/stdc++.h>
using namespace std;

class Solution{

    private:
        bool binary(vector<int>& nums, int target){
            int n = nums.size();
            int low =0;
            int high = n-1;
            
            while(low<=high){
                int mid = (low+high)/2;
                if(nums[mid-1] < nums[mid] && nums[mid] > nums[mid+1]){
                    return true;
                }
                else if(nums[mid-1] < nums[mid]){
                    low = mid+1;
                }
                else{
                    high = mid-1;
                }
            }
            return false;
        }
    public: 
        bool getFind(vector<vector<int>>& arr, int target){

            int n = arr.size();
            int m = arr[0].size();

            for(int i =0; i< n; i++){

                bool suc = binary(arr[i], target);
                if( suc != false){
                    return true;
                }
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

    int target = 22;

    Solution sol;

    bool ans = sol.getFind(given,target);

    if( ans == true){
        cout<< true;
    }
    else{
        cout << false;
    }

}