class NumArray {
private:
    vector<int> bit;
    vector<int> nums;
    int n;

    // Add value to index
    void add(int index, int value) {
        index++;  // Fenwick tree uses 1-based indexing

        while (index <= n) {
            bit[index] += value;
            index += index & -index;
        }
    }

    // Prefix sum from 0 to index
    int prefixSum(int index) {
        index++;  // Convert to 1-based indexing

        int sum = 0;

        while (index > 0) {
            sum += bit[index];
            index -= index & -index;
        }

        return sum;
    }

public:
    NumArray(vector<int>& nums) {
        this->n = nums.size();
        this->nums = nums;

        bit.resize(n + 1, 0);

        // Build Fenwick Tree
        for (int i = 0; i < n; i++) {
            add(i, nums[i]);
        }
    }

    void update(int index, int val) {
        int difference = val - nums[index];

        nums[index] = val;

        add(index, difference);
    }

    int sumRange(int left, int right) {
        return prefixSum(right) - prefixSum(left - 1);
    }
};