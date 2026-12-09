// week14-2.cpp 學習計畫 Math 第3題
// LeetCode 860. Lemonade Change
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5 = 0, d10 = 0, d20 = 0; // 攤販手上的零錢, 空空的
        for (int b : bills) { // 進階的 for 迴圈
            if (b==5) { // 客人拿5元鈔
                d5 ++; // 得到1張5元鈔
            } else if (b==10) { // 客人拿10元鈔
                d10 ++; // 拿到1張10元鈔
                // 有零錢, 就順利找零錢。沒有零錢, 就失敗
                if (d5>0) d5 --; // 有5元鈔, 就用掉1張
                else return false; // 什麼!! 沒有錢可以找零, 失敗
            } else if (b==20) { // 客人拿20元鈔
                d20 ++; // 拿到1張20元鈔
                // 有15元(10+5 or 5+5+5)零錢, 就順利找零錢。沒有零錢, 就失敗
                if (d10>0 && d5>0) { // 一定要用大括號, 因為有2個分號
                    d10--; // 同時有10元鈔、5元鈔, 各拿掉1張
                    d5--;
                } else if (d5>=3) d5 = d5 - 3; // 找零用掉3張5元鈔
                else return false; // 什麼!! 沒有錢可以找零, 失敗
            }
        }
        return true; // 離開 for 迴圈, 都沒有失敗, 就是成功
    }
};