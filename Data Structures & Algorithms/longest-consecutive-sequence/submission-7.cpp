class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numbers;

        for(int n : nums){
            numbers.insert(n);
        }

        int best = 0;
        for(int n : numbers){
            int count = 0;
            if(numbers.count(n - 1)){
                continue;
            }

            count++;
            int temp = n;

            while(numbers.count(++temp)){
                count++;
            }

            best = max(best, count);

            

        }

        return best;
    }
};
