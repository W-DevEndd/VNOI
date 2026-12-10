# VNOI C++ Project Conventions & Workflow

## Coding Style & Structure
- **Separation:** Every C++ solution must separate logic into a `solve()` function and invoke it from `main()`.
- **I/O:** Use `freopen("files/<problem_id>.inp", "r", stdin);` to read input. Standard output (`cout`) is used to print results directly to the terminal.
- **Fast I/O:** Always include `ios_base::sync_with_stdio(false); cin.tie(NULL);` inside `main()`.
- **Includes:** Only import what is strictly needed (e.g., `#include <iostream>`, `#include <vector>`, etc., avoiding unnecessary headers).
- **Spacing & Formatting:** Clean, consistent indentation (4 spaces) with standard dev spacing (empty lines between logical blocks and functions).
- **Comments & Debug:** Strictly no functional comments, but include simple commented-out debug code (e.g. immediately printing read inputs or loops using `foo`/`bar` conventions). ex:
  ```cpp
  cin >> n >> m >> x;
  // cout << n << ' ' << m << ' ' << x << "\n";

  // for (int foo : a) {
  //     cout << foo << " ";
  // }
  // cout << "\n";

  // for (auto bar : a) {
  //     for (int foo : bar) cout << foo << ' ';
  //     cout << '\n';
  // }
  ```
- **File Naming:** Use consecutive numbering matching the problem and input files (e.g., `80-dif.cpp` corresponds to `files/80.inp`).

## Compilation & Testing
- Compile with optimizations: `g++ -Wall -O2 ./<file>.cpp`
- Measure performance using `time ./a.out` (or `./a*`).
- **Environment:** Do not use Google Search in this environment.
- **OCR Utility:** Use `python3 extract_text.py <image_path>` to quickly extract text from problem screenshots.
