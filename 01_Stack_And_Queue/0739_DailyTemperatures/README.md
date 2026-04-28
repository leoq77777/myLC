# 739. Daily Temperatures

**难度**：Medium  
**标签**：Stack, Monotonic Stack, Next Greater Element

## 题目描述
给定一个整数数组 `temperatures`，表示每天的温度，返回一个数组 `answer`，其中 `answer[i]` 是指对于第 `i` 天，下一个更高温度出现在几天后。如果之后都不会升高，则用 `0` 代替。

## 解法思路
使用**从右到左的单调递减栈**（存下标）：

- 维护栈中温度严格递减（从栈底到栈顶）
- 从右往左遍历，当前温度比栈顶大时，不断弹出
- 弹出完毕后，栈顶就是右边第一个更大的温度
- 更新 `answer[i] = st.top() - i`
- 当前下标入栈

### 为什么是单调递减栈？
我们要找右边第一个更大的元素 → 栈中存的是还没找到更大值的温度（及其下标）。栈顶是最靠近当前天的待比较温度。当前温度比栈顶大，说明栈顶已经不可能成为左边任何温度的"右边更大值"（因为当前温度更大且更靠左），所以弹出。

## 复杂度
- 时间：O(n) — 每个元素最多进出栈一次
- 空间：O(n) — 栈和结果数组

## 相关题目
- 496. Next Greater Element I
- 503. Next Greater Element II
- 84. Largest Rectangle in Histogram
- 42. Trapping Rain Water
