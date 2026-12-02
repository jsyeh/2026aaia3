// week13-3.cpp 學習計畫 Math 第6題 (倒數第3題)
// LeetCode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int N1 = a.length() , N2 = b.length(); // 字串的長度
        int carry = 0; // 進位
        string ans; // 放答案的字串
        int i = N1 - 1, j = N2 - 1; // 最右邊的 i, j
        while ( i>=0 || j>=0 ) { // 如果還有得加, 還有剩
            if (i>=0 && a[i]=='1') carry += 1;
            if (j>=0 && b[j]=='1') carry += 1;
            if (carry%2==1) ans = "1" + ans; // 因為新位數放在左邊
            else ans = "0" + ans; // 因為新位數放在左邊
            carry = carry / 2; // 有沒有再進位啊!
            i--; // 往左移1格
            j--; // 往左移1格
        }
        if (carry) ans = "1" + ans; // 還有進位
        return ans;
    }
};