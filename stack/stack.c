#include "stack.h"

/* 栈与递归。在此实现接口，可添加 static 辅助函数。-2 表示尚未完成。 */

/* 06 客栈十二级。用递归求解。 */
int stair_ways(int n) {
    if (n <= 1) {
        return 1;
    }
    return stair_ways(n - 1) + stair_ways(n - 2);
}

/* 07 山路四十级。另写一个非递归版本，保留上面的解法。 */
int stair_ways_fast(int n) {
    int prev2 = 1;  /* 到第 i-2 级的走法数 */
    int prev1 = 1;  /* 到第 i-1 级的走法数 */
    if (n <= 1) {
        return 1;
    }
    for (int i = 2; i <= n; ++i) {
        int cur = prev1 + prev2;
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

/* 11 未了的心愿。先完成当前任务，再接取一组新嘱托。 */
int update_tasks(TaskStack *s, int done, const int next[], int n) {
    /* TODO 成功返回当前任务编号，空栈返回 0，失败时保持原状。 */
    return -2;
}
