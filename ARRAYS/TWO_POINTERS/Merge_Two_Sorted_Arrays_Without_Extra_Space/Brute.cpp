#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:

    vector<int> mer(vector<int>& arr1, int m , vector<int>& arr2, int n){

        vector<int> res1 (m+n);
        int left, right, i = 0;
        while( left < m && right < n){

            if(arr1[left] < arr2[right]){
                res1[i] = arr1[left];
                i++;
                left++;
            }
            else if(arr1[left] > arr2[right]){
                res1[i] = arr2[right];
                i++;
                right++;
            }
            else if(arr1[left] == arr2[right]){
                res1[i] = arr1[left];
                i++;
                left++;
            }
            
            }

            while( left < m){
                res1[i++] = arr1[left];
                left++;
            }
            while( right < n){
                res1[i++] = arr2[right];
                right++;
            }

            return res1;
        }

        
    };





int main(){

    vector<int> nums1 = {-5, -2, 4, 5,0,0,0};
    vector<int> nums2 = {-3, 1, 8};
    int m = 4, n = 3;

    Solution sol;
    vector <int> res =  sol.mer(nums1, m , nums2, n);

    for(int i : res){
        cout<< i << endl;
    }



}