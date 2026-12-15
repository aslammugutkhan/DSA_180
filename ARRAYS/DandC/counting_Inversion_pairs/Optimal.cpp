#include<bits/stdc++.h>
using namespace std;
class Solution{
    private:
        int  merge(vector<int>& nums, int low, int mid, int high){

            int cnt =0;
            int n = nums.size();
            vector<int> temp;
            int i = low;
            int j = mid+1;

            while(i <= mid && j <= high){

                if(nums[i] <= nums[j]){
                    temp.push_back(nums[i++]);
                }
                else{
                    temp.push_back(nums[j++]);
                    cnt += (mid-i)+1;
                }
            }

            while(i <= mid){
                temp.push_back(nums[i++]);
            }
            while(j <= high){
                temp.push_back(nums[j++]);
            }

            for(int k = 0; k < temp.size(); k++){
                nums[k+low] = temp[k];
            }

            return cnt;

            
        }
    public:
       int  mergeSort(vector<int>& arr, int low, int high){

        int cnt =0;
        if(low >= high){
            return cnt;
        }
            int mid = (low+high)/2;

            cnt += mergeSort(arr, low, mid);
            cnt += mergeSort(arr,mid+1, high);
            cnt += merge(arr, low, mid, high);

            return cnt;

        }
};
int main(){
    vector<int> vec= {0, 2, 1, 2, 0, 1};
    Solution sol;
    int n = vec.size();
    int low = 0;
    int high = n-1;
    int res = sol.mergeSort(vec, low, high);

    cout<< res << endl;
    
}