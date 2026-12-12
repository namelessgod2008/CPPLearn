#include <filesystem>
#include <iostream>
#include <vector>

// ============================================================================
// BubbleSort：冒泡排序
//
// 思路：
//   反复比较相邻的两个元素，如果左边比右边大就交换。
//   每一轮下来，当前未排序部分的最大值会被「冒」到最右边并固定下来，
//   下一轮就不再处理它，所以比较范围不断向左缩小。
//
// 复杂度：O(n^2)，原地排序，稳定。
// ============================================================================
void BubbleSort(std::vector<int>& arr) {
    // j 是这一轮要确定的位置：从最后一个下标开始，逐轮向左收缩
    for ( int j = static_cast<int>(arr.size()) - 1; j > 0; --j ) {
        // 在 [0, j] 范围内两两比较，把最大值送到 arr[j]
        for (int i = 0; i < j; i++) {
            // 左边比右边大就交换，让大的元素往右走
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
            }
        }
    }
};

int main() {
    std::vector arr = {60,71,49,11,82,24,3,66};
    std::cout << arr.size() << "vec created" << std::endl;

    // 原地排序
    BubbleSort(arr);

    // 输出排序结果
    for (int& i : arr) {
        std::cout << i << std::endl;
    }
};
