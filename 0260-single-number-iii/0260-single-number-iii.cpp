class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int xorAll = 0;

        //XOR all elements
        for (int x : nums) {
            xorAll ^= x;
        }

        //Extract the rightmost set bit
        unsigned int mask = (unsigned int)xorAll & (-(unsigned int)xorAll);

        int first = 0;
        int second = 0;

        //Divide elements into two groups
        for (int x : nums) {
            if (x & mask) { //bit is set then put into one group 
                first ^= x;
            } else {
                //bit is not set , put into other group
                second ^= x; 
            }
        }

        return {first, second};
    }
};