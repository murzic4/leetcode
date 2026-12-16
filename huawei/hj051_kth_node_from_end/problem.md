# HJ51. K-th node from the tail (输出单向链表中倒数第k个结点)

Print the value of the k-th node of a linked list counted from the end.

**Difficulty:** Easy · **Topic:** Huawei 机试

**Original:** HJ51 on Nowcoder (华为机试)

## Statement

A singly linked list is given by its values in order. Find the node that is `k` positions from the tail (`k = 1` is the last node) and print its value.

## Input

Three lines per group; several groups may follow until the end of input:

- first line: `n` — number of nodes
- second line: `n` values, space-separated
- third line: `k`

## Output

For every group: the value of the k-th node from the tail, on its own line.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
8
1 2 3 4 5 6 7 8
4
```
**Output**
```
5
```
