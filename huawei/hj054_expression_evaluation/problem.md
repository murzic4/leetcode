# HJ54. Expression evaluation (表达式求值)

Evaluate an arithmetic expression with `+ - * /`, three kinds of brackets and unary minus.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ54 on Nowcoder (华为机试). Same statement as HJ50.

## Statement

Evaluate an arithmetic expression consisting of non-negative integers, the operators `+`, `-`, `*`, `/`, parentheses `()`, square brackets `[]` and braces `{}`, and spaces. All three bracket kinds group the same way.

Division is integer division, and the expression may contain a unary minus. The input is guaranteed to be syntactically valid.

## Input

One line — the expression.

## Output

One integer — the value of the expression.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
3+2*{1+2*[-4/(8-6)+7]}
```
**Output**
```
25
```
