#include <iostream>
#include <vector>
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
       int left=0,right=0;
        for(int i=0;i<nums.size();i++){
            right+=nums[i];
        }
    for(int i=0;i<nums.size();i++){
        right-=nums[i];
        if(right==left)
       { return i;
       }
       
        left+=nums[i];
    }return -1;

    }
};