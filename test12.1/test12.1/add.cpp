#define _CRT_SECURE_NO_WARNINGS 1
using namespace std;
#include<iostream>
#include <cstdio>
#include<iostream>
#include <cstdio>
#include <cstdlib>  // qsort 必需头文件（之前遗漏）
using namespace std;

// 比较函数：升序排序（int类型专用）
int compare(const void* p1, const void* p2)
{
    return *(int*)p1 - *(int*)p2;  // 小减大=升序，大减小=降序
}

int main()
{
    int arr[] = { 1,2,3,4,5,6 };
    int n = sizeof(arr) / sizeof(arr[0]);  // 正确计算元素个数：6个
    qsort(
        arr,        // 待排序数组首地址
        n,          // 元素个数（原错写为 sizeof(arr)/arr[0]，arr[0]是1，导致算成24个）
        sizeof(int),// 单个元素字节数
        compare     // 比较函数指针
    );

    // 循环次数=元素个数（原错写为i<10，超出数组范围，导致输出乱码）
    for (int i = 0; i < n; i++)
        cout << arr[i] ;  // 输出：1 2 3 4 5 6（原数组已有序，排序后不变）
    return 0;
}

