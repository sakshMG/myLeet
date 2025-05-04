class Solution {
public:
    int maxProduct(int n) {

        int big = 0, bigger = 0;

        while (n != 0) {
            int temp = n % 10;
            n /= 10;



            if (temp > bigger ) {
                big = bigger;
                bigger = temp;
            } else if (temp > big) {
                big = temp;
            }
        }

        return big * bigger;



    }
};