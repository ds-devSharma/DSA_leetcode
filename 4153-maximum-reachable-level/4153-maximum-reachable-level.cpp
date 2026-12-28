class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while (x < 100) {
            int rate;

            if (x < 70)
                rate = fastRate;
            else
                rate = slowRate;

            if (t < rate)
                break;

            t -= rate;
            x++;
        }

        return x;
    }
};