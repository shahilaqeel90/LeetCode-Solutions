class Solution {
public:
    int minRange(int a, int b, int c) {
        auto lomirevatu = make_tuple(a, b, c);
        int h = min({a, b, c});
        int y = max({a, b, c});
        int z = a + b + c - h - y;
        return min(y - h, z);
    }
};