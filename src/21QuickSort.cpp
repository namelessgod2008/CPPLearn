#include <iostream>
#include <vector>

// ============================================================================
// partition：把区间 [left, right] 以 arr[right] 为基准分成两部分
//   返回值：基准元素最终所在的下标 p
//   分区后：[left, p-1] 的元素都 <= 基准，[p+1, right] 的元素都 >= 基准
//
// 双指针思路：
//   i 从左往右找「比基准大」的元素，j 从右往左找「比基准小」的元素，
//   两者都停下时交换它们；i 和 j 相遇说明区间扫完了。
// ============================================================================
int partition(std::vector<int>& arr,int left,int right) {
    // pivot 是 arr[right] 的引用，不是拷贝。
    // 循环开始时 j 从 right 出发并先左移，所以 arr[right] 不会参与中途交换，
    // 基准值不会被改掉；最后再把它换到分界点 i 上。
    int& pivot = arr[right];
    int i = left;      // 左指针：找「应该放到右边」的元素
    int j = right;     // 右指针：找「应该放到左边」的元素

    while (true) {
        // i 停下时：arr[i] > pivot（或者 i 已经追上 j）
        while (i < j && arr[i] <= pivot) {
            i++;
        }
        // j 停下时：arr[j] < pivot（或者 j 已经追上 i）
        while (i < j && arr[j] >= pivot) {
            j--;
        }
        // 两个指针相遇，区间扫完
        if (i >= j) {
            break;
        }
        // 左边有个大的、右边有个小的，交换它们
        std::swap(arr[i], arr[j]);
    }
    // 把基准换到 i：此时 i 左边都 <= 基准，右边都 >= 基准
    std::swap(pivot, arr[i]);
    return i;
};

// ============================================================================
// quicksort：对区间 [left, right] 做原地快速排序
//   1. 区间为空或只有一个元素时直接返回（递归出口）
//   2. 调用 partition 分区，拿到基准的最终位置 p
//   3. 递归排序 [left, p-1] 和 [p+1, right]
// ============================================================================
void quicksort(std::vector<int>& arr,int left,int right) {
    // 递归出口：没有元素或只剩一个元素，天然有序
    if (left >= right) {
        return;
    }

    // 分区后基准已在最终位置，不需要参与后续递归
    int pivot = partition(arr,left,right);

    quicksort(arr,left,pivot - 1);
    quicksort(arr,pivot + 1,right);
}

int main () {
    std::vector arr = {60,71,49,11,82,24,3,66};
    std::cout << arr.size() << " vec created" << std::endl;

    // 演示：只做一次分区。数组只是「基准左边小、右边大」，整体还不是有序的
    partition(arr, 0, static_cast<int>(arr.size()) - 1);
    for (const int& i : arr) {
        std::cout << i << std::endl;
    };

    // 完整排序
    quicksort(arr, 0, static_cast<int>(arr.size()) - 1);
    for (const int& i : arr) {
        std::cout << i << std::endl;
    }
};
