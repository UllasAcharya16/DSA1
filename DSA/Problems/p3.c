
// Brute force Method

int majorityElement(int* nums, int numsSize) {
    
    for(int i = 0; i< numsSize; i++){
        int count = 0;
        for(int j = 0 ; j < numsSize; j++){

            if(nums[i] == nums[j]){
               
               count ++;
            }
        }
        if(count > numsSize/2){
            return nums[i];
        }
    }
    return 0;
}


//Optimized Brute force

class Solution {
public:
    int majorityElement(vector<int>& nums) {
    int n = nums.size();
    sort(nums.begin(),nums.end());
    int count =1 ;
    int ans = nums[0];
    for(int i = 1; i< n; i++){
        
        
        
            if(nums[i] == nums[i-1]){
               
               count ++;
            }
            else{
                count = 1;
                ans = nums[i];
            }
            
        
        if(count > n/2){
            return ans;
        }
        
    }
    return ans;
    }    
};

// Moore's Voting Algo

class Solution {
public:
    int majorityElement(vector<int>& nums) {
    int n = nums.size();
    
    int count = 0 ;
    int ans = 0;
    for(int i = 0; i< n; i++){
        
        if(count == 0){
               
               ans = nums[i];
            }
        if(ans == nums[i]){
                count ++;
                
        }else{
            count --;
        }
            
 
    }
       return ans;
}
};