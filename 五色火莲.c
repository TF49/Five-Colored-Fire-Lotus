#include <stdio.h>

// 函数声明
void setColor(int colorCode);
void resetColor();

int main()
{
    printf("---通用颜色设置器演示---\n");
    printf("默认颜色的文本。\n");

    // 红色
    setColor(31);
    printf("这是红色文本。\n");

    // 绿色
    setColor(32);
    printf("这是绿色文本。\n");

    // 黄色
    setColor(33);
    printf("这是黄色文本。\n");

    // 蓝色
    setColor(34);
    printf("这是蓝色文本。\n");

    // 紫色
    setColor(35);
    printf("这是紫色文本。\n");

    // 重置为默认颜色
    resetColor();
    printf("---演示结束，颜色已重置---\n");

    return 0;
}

// 颜色设置函数
void setColor(int colorCode)
{
    printf("\033[1;%dm", colorCode);  // 设置前景色，加粗
}

// 重置颜色函数
void resetColor()
{
    printf("\033[0m");  // 恢复默认颜色和样式
}