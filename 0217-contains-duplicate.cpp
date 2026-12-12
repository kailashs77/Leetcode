class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        const int SIZE = 1 << 18;
        static int keys[SIZE];
        static int visited[SIZE] = {};
        static int timestamp = 0;

        ++timestamp;

        for (int x : nums) {
            unsigned int h = (unsigned int)x * 2654435761u;
            h = h >> 14;

            while (visited[h] == timestamp) {
                if (keys[h] == x)
                    return true;

                h = (h + 1) & (SIZE - 1);
            }

            keys[h] = x;
            visited[h] = timestamp;
        }

        return false;
    }
};
