class Solution {
public:
    int rev(int x){
        int r=0;
        while (x>0){
            r=r*10 + x%10;
            x /= 10;
        }
        return r;
    }
    
    int findMirrorException(vector<int>& nums) {
        for (int a:nums){
            bool found=false;
            for (int b:nums){
                if (b==rev(a)) found=true;
            }
            if (!found) return a;
        }
        return -1;
    }
};