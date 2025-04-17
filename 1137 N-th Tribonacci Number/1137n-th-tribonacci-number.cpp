class Solution {
public:
    int tribonacci(int n) {
        if (n == 1 || n == 2) return 1;
        if (n == 0) return 0;

        int first = 0, second = 1, third = 1, temp, temp1;

        for (int i = 3; i <= n; i++) {
            temp = third;
            third = first + second + third;
            temp1 = second;
            second = temp;
            first = temp1;
        }

        return third;
    }
};