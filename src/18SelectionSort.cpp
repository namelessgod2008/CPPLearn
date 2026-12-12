#include <iostream>
#include <array>

// ============================================================================
// selectionSort：选择排序
//
// 思路：
//   每一轮从未排序区里找出最小的元素，和未排序区的第一个元素交换。
//   这样未排序区最左边就固定了一个正确值，下一轮从它右边继续找。
//
//   这里用指针 minp 记录「当前最小值所在的位置」，
//   内层扫完后直接和未排序区起点交换，不需要额外保存下标。
//
// 复杂度：O(n^2)，原地排序，不稳定。
// ============================================================================
void selectionSort(std::array<int,8>& arr) {
    // minp 指向当前找到的最小元素，初始指向未排序区起点
    auto* minp = &arr[0];

    // i 表示未排序区还剩下几个元素：8, 7, ..., 1
    for (int i = 8;i > 0; i--) {
        // 8 - i 就是这一轮未排序区的起点
        minp = &arr[8 - i];

        // 在 [8-i, 7] 范围内找最小值的位置
        for (int j = 8 - i;j < 8;j++) {
            if (arr[j] < *minp) {
                minp = &arr[j];
            }
        }

        // 把最小值换到未排序区的最前面
        std::swap(arr[8-i],*minp);
    }
}

int main() {
    std::array arr = {60,71,49,11,82,24,3,66};
    std::cout << "vec created" << std::endl;

    // 原地排序
    selectionSort(arr);

    // 输出排序结果
    for (int & it : arr) {
        std::cout << it << std::endl;
    }
    return 0;
}
