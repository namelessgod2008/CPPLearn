#include <iostream>
#include <vector>

// ============================================================================
// insertSort：插入排序（从右往左的写法）
//
// 思路：
//   把数组看成「左边未排序 | 右边已排序」两部分。
//   每一轮从有序区的左边界取出一个元素 base，
//   在有序区里从左往右找它该待的位置：
//   比 base 小的元素依次左移一格，最后把 base 放进空出来的位置。
//
//   外层 i = 0 时，有序区只有最后一个元素；
//   每处理一轮，有序区向左扩大一格，直到整个数组有序。
// ============================================================================
void insertSort(std::vector<int> &arr) {
    int size = static_cast<int>(arr.size());

    // 一共要插入 size-1 个元素
    for (int i = 0; i < size - 1; i++) {
        // j 是右侧有序区的左边界，待插入的元素是它左边的 arr[j-1]
        int j = size - i - 1;

        // 取出这一轮要插入的元素
        int base = arr[j - 1];

        // 在有序区 [j, size-1] 里从左往右找 base 的位置
        int k = j;
        while (k <= size - 1 && arr[k] < base) {
            // arr[k] 比 base 小，整体左移一格，给 base 腾位置
            arr[k - 1] = arr[k];
            k++;
        }

        // 循环停下时，k-1 就是 base 的最终位置
        arr[k - 1] = base;
    }
}

int main () {
    std::vector arr = {60,71,49,11,82,24,3,66};
    std::cout << arr.size() << " vec created" << std::endl;

    // 原地排序
    insertSort(arr);

    // 输出排序结果
    for ( int & i : arr) {
        std::cout << i << std::endl;
    }
}
