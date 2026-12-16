# HJ24. Chorus (合唱队)

Remove the fewest students so that the remaining heights form a sequence that first strictly increases and then strictly decreases.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ24 on Nowcoder (华为机试)

## Statement

`N` students stand in a row with given heights. A chorus formation is a subsequence (order preserved) whose heights strictly increase up to one peak and strictly decrease afterwards. Find the minimum number of students that have to leave the row.

## Input

- first line: `N` (1 ≤ N ≤ 3000)
- second line: `N` heights, space-separated

Several groups may follow until the end of input.

## Output

For every group: one integer — the minimum number of removals.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
8
186 186 150 200 160 130 197 200
```
**Output**
```
4
```
