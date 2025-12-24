# C++ & IoT Interview Preparation Tool

An interactive C++ application designed to help you refresh your knowledge of C++ fundamentals and IoT concepts, specifically tailored for your JARVAS Indoor Positioning System project experience.

## Features

- **Comprehensive Quiz System**: Test your knowledge with questions covering:
  - C++ Fundamentals (pointers, references, RAII, memory management)
  - STL Containers
  - Modern C++ Features (lambdas, move semantics)
  - IoT Fundamentals
  - Embedded Systems Concepts
  - Positioning Systems (trilateration, UWB)
  - JARVAS Project Specifics

- **Multiple Study Modes**:
  - Full Quiz: All questions
  - Quick Quiz: 10 random questions
  - Category Practice: Focus on specific topics
  - Study Guide: Comprehensive reference material

- **Performance Tracking**: See your scores by category to identify areas for improvement

- **Detailed Explanations**: Each question includes explanations to help you learn

## Compilation

### Windows (using MinGW or Visual Studio)

**Using g++ (MinGW):**
```bash
g++ -std=c++11 -o quiz.exe main.cpp
```

**Using Visual Studio Compiler (cl.exe):**
```bash
cl /EHsc /std:c++11 main.cpp
```

### Linux/Mac

```bash
g++ -std=c++11 -o quiz main.cpp
./quiz
```

## Usage

1. Compile the program using one of the methods above
2. Run the executable:
   - Windows: `quiz.exe`
   - Linux/Mac: `./quiz`
3. Select from the menu:
   - **Option 1**: Take a full quiz with all questions
   - **Option 2**: Quick 10-question quiz
   - **Option 3**: Practice specific categories
   - **Option 4**: View comprehensive study guide
   - **Option 5**: Exit

## Study Tips

1. **Start with the Study Guide**: Review the comprehensive guide to refresh your memory
2. **Take Quick Quizzes**: Use 10-question quizzes for quick practice sessions
3. **Focus on Weak Areas**: Use category practice to target specific topics
4. **Review Explanations**: Read the explanations carefully, even for correct answers
5. **Track Progress**: Monitor your category scores to see improvement

## Key Topics Covered

### C++ Fundamentals
- Pointers vs References
- RAII (Resource Acquisition Is Initialization)
- Memory Management (new/delete, smart pointers)
- const correctness
- OOP principles

### IoT & Embedded Systems
- Embedded system constraints
- UWB (Ultra-Wideband) technology
- WiFi communication (ESP8266)
- Interrupt-driven programming
- Watchdog timers
- volatile keyword

### Positioning Systems
- Trilateration algorithms
- Linear Least Squares (LLS) estimation
- Multipath interference challenges
- Anchor-based positioning

### JARVAS Project
- DWM1000 UWB transceivers
- System architecture
- Distance measurement techniques
- Indoor positioning challenges

## Interview Preparation

This tool helps you prepare for:
- C++ technical interviews
- Embedded systems positions
- IoT development roles
- Positions requiring positioning system knowledge

## Good Luck! 🎓

Remember:
- Explain your thought process clearly
- Discuss trade-offs and design decisions
- Show understanding of embedded constraints
- Be ready to explain algorithms and hardware choices

---

**Note**: This application uses C++11 standard features. Make sure your compiler supports C++11 or later.

