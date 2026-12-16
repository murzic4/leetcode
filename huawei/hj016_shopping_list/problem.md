# HJ16. Shopping list (购物单)

Pick a set of items to buy under a budget, where some items are attachments that can only be bought together with their main item.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ16 on Nowcoder (华为机试)

## Statement

You have a budget of `N` yuan and `m` items. Item `i` is described by `v p q`:

- `v` — price (a multiple of 10),
- `p` — importance (1..5),
- `q` — `0` if the item is a main item, otherwise the 1-based index of the main item it belongs to.

An attachment cannot be bought without its main item. Every main item has at most two attachments, and a main item is paid for once even when both attachments are bought.

Maximise the total `Σ price × importance` of the purchased items without exceeding the budget. Print that maximum.

## Input

- first line: `N m` (budget, number of items)
- next `m` lines: `v p q`

## Output

One integer — the maximum total value.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
50 5
20 3 5
20 3 5
10 3 0
10 2 0
10 1 0
```
**Output**
```
130
```

**Input**
```
1000 5
800 2 0
400 5 1
300 5 1
400 3 0
500 2 0
```
**Output**
```
2200
```
