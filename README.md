# Lab_Report_04
# DNA Sequence Pattern Matching Using KMP

## About the Project

This project is based on the Knuth-Morris-Pratt (KMP) string matching algorithm. It is designed to find a specific pattern in both linear and circular DNA sequences.

The program takes a DNA sequence and a pattern from an input file and finds all the positions where the pattern occurs. It also handles overlapping matches and uses 0-based indexing.

## Features

- Finds patterns in linear DNA sequences.
- Finds patterns in circular DNA sequences.
- Detects all occurrences, including overlapping matches.
- Uses 0-based indexing.
- Displays `Not Found` if no match exists.
- Uses an LPS array to make pattern matching more efficient.
- Includes a comparison between KMP and Rabin-Karp algorithms.

## Algorithm Used

**Knuth-Morris-Pratt (KMP)**

KMP is used to search for a pattern in a sequence. It uses an LPS (Longest Prefix Suffix) array to avoid unnecessary character comparisons.

**Linear Matching:** Searches for the pattern in the original DNA sequence.

**Circular Matching:** Adds the first `m - 1` characters of the sequence to its end and searches for the pattern in the extended sequence.

**Rabin-Karp:** Its matching technique, time complexity, and space complexity are compared with KMP. Rabin-Karp implementation is not included.

## Input Format

The program reads input from a file named `input.txt`.

The file contains two lines:

- First line: DNA sequence
- Second line: Pattern

**Example:**

```text
ATATAT
ATA
```

## Sample Output

```text
Linear Matching:
0
2

Circular Matching:
0
2
4
```

## Another Example

**Input:**

```text
ACGT
TAC
```

**Output:**

```text
Linear Matching:
Not Found

Circular Matching:
3
```

## Time and Space Complexity

Let `n` be the length of the DNA sequence and `m` be the length of the pattern.

| Operation | Time Complexity |
|---|---|
| LPS Construction | O(m) |
| Linear Matching | O(n + m) |
| Circular Matching | O(n + m) |

**Space Complexity:** O(n + m), including the LPS array and the extended circular sequence.


## Tools Used

- C Programming Language
- GCC Compiler
- KMP Algorithm
- File Handling

## Conclusion

Through this project, we learned how to use the KMP algorithm to find patterns in both linear and circular DNA sequences. We also understood how the LPS array helps reduce unnecessary comparisons and studied the differences between KMP and Rabin-Karp.
