class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(), nums.end());
        int maxi = 0;
        for( int x:st){
            if(st.find(x-1) == st.end()){ // if st me x-1 means chota element not find then it is starting point
                int count =1;
                int curr = x;
                while(st.find(curr+1) != st.end()){ // consecutive element mil jate h  toh 
                    curr++;
                    count++;
                }
                maxi = max(maxi, count);
            }
        }
        return maxi;
    }
};
