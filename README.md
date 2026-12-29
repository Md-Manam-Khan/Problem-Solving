# Problem-Solving

My solutions to competitive programming and DSA problems, mostly in C++, organized by platform.

## Progress

Source files per folder, as of 30 December 2026:

| Platform | Solutions | Organized by |
|---|---:|---|
| [Codeforces](Codeforces/) | 208 | Problem rating (800–1400) |
| [CodeChef](Codechef/) | 199 | Difficulty range and topic |
| [LeetCode](Leetcode/) | 86 | Difficulty (Easy, Medium) |
| [Beecrowd](Beecrowd/) | 37 | Category |
| [Contests](Contests/) | 11 | Contest name |
| [HackerRank](HackerRank/) | 8 | Domain |
| [CSES](CSES/) | 5 | Problem set section |
| **Total** | **554** | |

### Codeforces by rating

| Rating | 800 | 900 | 1000 | 1100 | 1200 | 1300 | 1400 |
|---|---:|---:|---:|---:|---:|---:|---:|
| Solutions | 181 | 10 | 9 | 3 | 1 | 3 | 1 |

## Other files

- [`Templalte.CPP`](Templalte.CPP): my C++ contest template (type aliases, macros, fast I/O and a sieve).
- [`CP_Handbook_CPP.pdf`](CP_Handbook_CPP.pdf): a C++ competitive programming handbook.

## Running a solution

With GCC:

```bash
g++ -std=c++17 -O2 "path/to/solution.cpp" -o solution
./solution
```

Most solutions include `bits/stdc++.h`, which is specific to GCC.

## Automation

A [GitHub Actions workflow](.github/workflows/) moves newly pushed LeetCode solution folders into `Leetcode/Easy`, `Leetcode/Medium` or `Leetcode/Hard`.

## Author

**Md. Manam Khan** · [GitHub](https://github.com/Md-Manam-Khan)

## License

The code is released under the [MIT License](LICENSE). Problem statements belong to their respective platforms.
