class Solution {
public:
    string addBinary(string a, string b) {
        
        string result = "";
        int carry = 0; 
        int l = a.size() - 1; 
        int r = b.size() - 1;

        while (l >= 0 && r >= 0){

            int sum = 0;

            if (a[l] == '1') sum+= 1;
            if (b[r] == '1') sum+= 1;
            sum += carry;

            if (sum == 0) {
                carry = 0;
                result += '0';
            }
            if (sum == 1) {
                carry = 0;
                result += '1';
            }
            if (sum == 2) {
                carry = 1;
                result += '0';
            }
            if (sum == 3) {
                carry = 1;
                result += '1';
            }

            l--;
            r--;
        }

        while (l >= 0) {
            int sum = 0;

            if(a[l] == '1') sum+= 1;
            sum+= carry; 
            if (sum == 0) {
                carry = 0;
                result += '0';
            }
            if (sum == 1) {
                carry = 0;
                result += '1';
            }
            if (sum == 2) {
                carry = 1;
                result += '0';
            }

            l--;
        }

        

        while (r >= 0) {
            int sum = 0;

            if(b[r] == '1') sum+= 1;
            sum+= carry; 

            if (sum == 0) {
                carry = 0;
                result += '0';
            }
            if (sum == 1) {
                carry = 0;
                result += '1';
            }
            if (sum == 2) {
                carry = 1;
                result += '0';
            }

            r--;
        }

        if (carry) result += '1';

        reverse(result.begin(), result.end());

        return result; 
    }
};