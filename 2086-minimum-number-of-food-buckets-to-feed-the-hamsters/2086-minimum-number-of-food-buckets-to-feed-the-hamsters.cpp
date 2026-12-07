
class Solution {
public:
    int minimumBuckets(string street) {
        int n = street.size();
        int count = 0;

        for (int i = 0; i < n; i++) {

            if (street[i] == 'H') {

                // Previous position already has a bucket
                if (i > 0 && street[i - 1] == 'B') {
                    continue;
                }

                // Prefer placing bucket on the right
                if (i + 1 < n && street[i + 1] == '.') {
                    street[i + 1] = 'B';
                    count++;
                }

                // Otherwise, place bucket on the left
                else if (i > 0 && street[i - 1] == '.') {
                    street[i - 1] = 'B';
                    count++;
                }

                // No possible position for bucket
                else {
                    return -1;
                }
            }
        }

        return count;
    }
};
