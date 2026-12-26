# 692. Top K Frequent Words

Given an array of strings `words` and an integer `k`, return the `k` most frequent strings.

Return the answer sorted by the frequency from highest to lowest. Sort the words with the same frequency by their lexicographical order.

**Difficulty:** Medium · **Topic:** Hashmap

**LeetCode:** https://leetcode.com/problems/top_k_frequent_words/

## Signature

```cpp
vector<string> topKFrequent(vector<string>& words, int k)
```

## Examples

- words = ["i","love","leetcode","i","love","coding"], k = 2 -> ["i","love"]
- words = ["the","day","is","sunny","the","the","the","sunny","is","is"], k = 4 -> ["the","is","sunny","day"]
