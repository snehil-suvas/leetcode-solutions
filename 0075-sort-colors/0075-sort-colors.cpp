class Solution {
public:
    void sortColors(vector<int>& nums) {
        int num0s = 0;
        int num1s = 0;
        int num2s = 0;

        for ( int i : nums ) {
            if ( i==0 ) num0s++;
            if ( i==1 ) num1s++;
            if ( i==2 ) num2s++;
        }

        std::fill( nums.begin(), nums.begin()+num0s,0);

        std::fill( nums.begin()+num0s, nums.begin()+num0s+num1s,1);

        std::fill( nums.begin()+num0s+num1s, nums.end(), 2);
        
    }
};