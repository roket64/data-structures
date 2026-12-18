# data-structures

C++ 자료구조론 연습문제 풀이

> Horowitz, E., Sahni, S., & Mehta, D. (2006). *Fundamentals of Data Structures in C++* (2nd ed.). Silicon Press.
>
> 번역서: 이석호 역, 『C++ 자료구조론』 (2판), 인피니티북스.

# Build

```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug
cmake --build build                    # whole chapter
cmake --build build --target ch1_solve # specific chapter

./build/ch1/ch1_solve
```