
#include <vector>
int sum_positive(const std::vector<int>& nums) {
    int total = 0;
    for (int n : nums) {
        if (n > 0)
            total += n;
    }
    return total;
}
// Used for: explain → edge cases → tests → fixes
