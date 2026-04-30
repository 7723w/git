#include <stdio.h>
#include <stdlib.h>  // 为malloc、free提供支持

#define INIT_SIZE 5  // 顺序表的初始容量

// 定义顺序表的结构体
// 该结构体封装了动态数组的三个核心要素：数据指针、当前长度、当前容量
typedef struct {
    int *data;      // 指向动态分配数组的指针
    int length;     // 顺序表当前存储的元素个数
    int capacity;   // 顺序表的总容量（可容纳的最大元素数）
} SeqList;          // SeqList 是 struct 的别名，方便使用

int main() {
    // 1. 声明顺序表变量并初始化
    SeqList list;
    
    // 为顺序表的数据区动态分配内存（容量为 INIT_SIZE 个整数）
    list.data = (int*)malloc(INIT_SIZE * sizeof(int));
    
    // 检查内存分配是否成功
    if (list.data == NULL) {
        printf("内存分配失败！程序终止。\n");
        return 1;
    }
    
    // 初始化顺序表的长度和容量
    list.length = 0;          // 初始没有存储任何元素
    list.capacity = INIT_SIZE; // 容量为5
    
    // 2. 为5个数组元素随意赋值（存入顺序表）
    printf("正在为顺序表赋值...\n");
    for (int i = 0; i < INIT_SIZE; i++) {
        list.data[i] = i * 10 + 5;  // 赋值：5, 15, 25, 35, 45
        list.length++;              // 每存入一个元素，长度加1
    }
    
    // 3. 打印每个数组元素的数值和地址
    printf("\n========================================\n");
    printf("顺序表信息：\n");
    printf("当前长度：%d，当前容量：%d\n", list.length, list.capacity);
    printf("========================================\n");
    printf("索引\t数值\t\t内存地址\n");
    printf("----------------------------------------\n");
    
    for (int i = 0; i < list.length; i++) {
        // 打印每个元素的索引、数值和地址
        // %-6d 左对齐，宽度6；%p 打印地址
        printf("%d\t%-6d\t%p\n", i, list.data[i], (void*)&list.data[i]);
    }
    printf("========================================\n");
    
    // 4. 显示顺序表的整体信息（首地址和总占用内存）
    printf("\n顺序表整体信息：\n");
    printf("数据区首地址：%p\n", (void*)list.data);
    printf("数据区总大小：%d 字节\n", list.capacity * sizeof(int));
    printf("结构体变量地址：%p\n", (void*)&list);
    printf("========================================\n");
    
    // 5. 提示用户按任意键退出
    printf("\n请按任意键退出程序...");
    
    // 跨平台等待按键
    #ifdef _WIN32
        system("pause");  // Windows 下使用 pause 命令
    #else
        getchar();        // Linux/Mac 下使用 getchar()
    #endif
    
    // 6. 释放动态分配的内存，防止内存泄漏
    free(list.data);
    // 可选：将指针置为 NULL，避免成为野指针
    list.data = NULL;
    
    return 0;
}