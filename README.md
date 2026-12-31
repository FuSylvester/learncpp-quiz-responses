# learncpp Quiz Responses

My working answers to the quizzes and exercises from [LearnCPP.com](https://www.learncpp.com/),
tracked chapter by chapter as I work through the tutorial.

This is a learning log, not a library. Each file is one quiz or exercise response,
named by chapter and question (for example `ch12-8-q2.cpp` is chapter 12, section 8,
question 2). Shared helpers live in `constants.h` and `random.h`.

## Layout

- `ch*-*.cpp` — one file per quiz/exercise answer
- `main.cpp` — scratch entry point I use while testing
- `learncpp-quiz-responses.slnx` / `.vcxproj` — Visual Studio solution (C++20, MSVC)

## Building

Open the solution in Visual Studio and run. Or compile any file directly:

```
cl /std:c++20 ch14-3-q2.cpp
```

Progress so far: chapters 4 through 14.