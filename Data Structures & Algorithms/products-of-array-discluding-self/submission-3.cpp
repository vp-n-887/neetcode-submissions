class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> res(nums.size());
       
       int prod=1;
       int zeros=0;

       for(int i=0;i<nums.size();i++)
       {
         if(nums[i]==0){zeros++;}
         else{prod*=nums[i];}
       }

       if(zeros==0){
         for(int i=0;i<nums.size();i++)
        {
            res[i]=prod/nums[i];
        }
       }

       else if(zeros==1)
       {
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0){res[i]=prod;}
            else{res[i]=0;}
        }
       }

       else if(zeros>1){return vector<int> (nums.size(),0);}

       return res;

    }
};
