#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
extern f32 objDepth[];

/* Quicksorts order[lo..hi] by ascending objDepth; recurses on both halves. */ /* Quicksorts order[lo..hi] by objDepth, nearest-first; recurses on both halves. */ void func_800E08B4(s32 lo, s32 hi, u16 *order) {
    s32 left;
    s32 right;
    f32 pivotDepth;
    u16 swap;

    pivotDepth = objDepth[order[(lo + hi) / 2]];
    left = lo;
    right = hi;
    for (;;) {
        while (objDepth[order[left]] < pivotDepth) {
            left++;
        }
        while (pivotDepth < objDepth[order[right]]) {
            right--;
        }
        if (left < right) {
            swap = order[left];
            order[left] = order[right];
            order[right] = swap;/*__repair_loop_weight*/do {
            left++;} while (0);
            right--;
        } else {
            break;
        }
    }
    if (lo < left - 1) {
        func_800E08B4(lo, left - 1, order);
    }
    if (right + 1 < hi) {
        func_800E08B4(right + 1, hi, order);
    }
}

