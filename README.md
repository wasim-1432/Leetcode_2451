# Odd String Difference - LeetCode 2451

This repository contains my C++ solution for the LeetCode problem **2451. Odd String Difference**.

## 📌 Problem Statement

You are given an array of equal-length strings.  
Each string can be converted into a difference integer array where:

- `difference[i][j] = words[i][j+1] - words[i][j]`

The task is to find the string whose difference array is different from all the others.

---

## 💡 Approach

The solution works by:

1. Mapping characters from `'a'` to `'z'` into numbers `0` to `25`
2. Generating a difference array for every string
3. Comparing the generated patterns
4. Returning the string whose pattern is unique

---

## 🛠️ Concepts Used

- Hash Table (`unordered_map`)
- Vectors
- Tuples
- Pattern Matching
- String Processing
- STL in C++

---

## ✅ Complexity Analysis

- **Time Complexity:** `O(n * m)`
  - `n` = number of strings
  - `m` = length of each string

- **Space Complexity:** `O(n * m)`

---

## 🚀 Result

- All test cases passed
- Runtime: **3 ms**
- Memory Usage: **10.45 MB**

---

## 📂 Language

- C++

---

## 🔗 LeetCode Problem

[LeetCode 2451 - Odd String Difference](https://leetcode.com/problems/odd-string-difference/)

---

## 👨‍💻 Author

Mohd Wasim

- [LinkedIn Profile](https://www.linkedin.com/in/mohd-wasim-49b719292/)
- [GitHub Profile](https://github.com/wasim-1432)

---

⭐ If you found this solution helpful, feel free to star the repository.
