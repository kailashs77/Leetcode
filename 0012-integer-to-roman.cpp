class Solution {
public:
    string intToRoman(int num) {
        string s;

        while (num != 0) {

            if (num >= 1000) {
                num -= 1000;
                s.push_back('M');
            }

            else if (num >= 900) {
                num -= 900;
                s += "CM";
            }

            else if (num >= 500) {
                num -= 500;
                s.push_back('D');
            }

            else if (num >= 400) {
                num -= 400;
                s += "CD";
            }

            else if (num >= 100) {
                num -= 100;
                s.push_back('C');
            }

            else if (num >= 90) {
                num -= 90;
                s += "XC";
            }

            else if (num >= 50) {
                num -= 50;
                s.push_back('L');
            }

            else if (num >= 40) {
                num -= 40;
                s += "XL";
            }

            else if (num >= 10) {
                num -= 10;
                s.push_back('X');
            }

            else if (num == 9) {
                num -= 9;
                s += "IX";
            }

            else if (num >= 5) {
                num -= 5;
                s.push_back('V');
            }

            else if (num == 4) {
                num -= 4;
                s += "IV";
            }

            else {
                num--;
                s.push_back('I');
            }
        }

        return s;
    }
};
