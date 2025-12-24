# Quick Reference Guide - C++ & IoT Interview Prep

## 🎯 Quick C++ Cheat Sheet

### Pointers vs References
```cpp
int x = 10;
int* ptr = &x;      // Pointer: can be null, can be reassigned
int& ref = x;       // Reference: must be initialized, cannot be reassigned
```

### Smart Pointers
```cpp
std::unique_ptr<int> uptr = std::make_unique<int>(10);  // Single owner
std::shared_ptr<int> sptr = std::make_shared<int>(20);  // Multiple owners
std::weak_ptr<int> wptr = sptr;                         // Non-owning reference
```

### Lambda Functions
```cpp
auto lambda = [capture](params) -> return_type { body };
// Example:
auto add = [](int a, int b) { return a + b; };
```

### Move Semantics
```cpp
std::vector<int> vec1 = {1, 2, 3};
std::vector<int> vec2 = std::move(vec1);  // Transfers ownership, vec1 is now empty
```

## 📡 IoT & Embedded Quick Facts

### UWB (Ultra-Wideband)
- **Purpose**: Precise distance measurement (centimeter accuracy)
- **Hardware**: DWM1000 transceiver
- **Use Case**: Indoor positioning systems
- **Advantage**: Resistant to multipath interference

### ESP8266 WiFi Module
- **Purpose**: Internet connectivity for IoT devices
- **Features**: WiFi, web server capability
- **Use Case**: Remote monitoring, data transmission
- **Programming**: Arduino IDE, C++-like syntax

### Trilateration
- **Principle**: Calculate position using distances from 3+ known points
- **2D Positioning**: Minimum 3 anchors required
- **3D Positioning**: Minimum 4 anchors required
- **Algorithm**: Linear Least Squares (LLS) for overdetermined systems

### Embedded System Constraints
- **Memory**: Limited RAM (KB to MB range)
- **Storage**: Limited flash memory
- **CPU**: Lower clock speeds (MHz range)
- **Power**: Battery-operated, power-critical
- **Real-time**: Often requires deterministic timing

## 🔧 Common Embedded C++ Patterns

### Interrupt Service Routine (ISR)
```cpp
volatile bool flag = false;

void interruptHandler() {
    flag = true;  // Set flag, do minimal work
}

void mainLoop() {
    if (flag) {
        // Handle interrupt
        flag = false;
    }
}
```

### Watchdog Timer
```cpp
// Feed watchdog periodically to prevent reset
void feedWatchdog() {
    // Hardware-specific implementation
}
```

### Memory-Mapped I/O
```cpp
volatile uint32_t* GPIO_REG = (volatile uint32_t*)0x40000000;
*GPIO_REG = 0xFF;  // Write to hardware register
```

## 🎓 Interview Talking Points

### When discussing JARVAS:
1. **Hardware Selection**: Why DWM1000? (Precision, UWB advantages)
2. **Algorithm Choice**: Why Linear Least Squares? (Handles measurement errors)
3. **Challenges**: Multipath interference, calibration, anchor placement
4. **Trade-offs**: Accuracy vs cost, range vs power consumption
5. **Scalability**: Adding more anchors improves accuracy

### C++ Best Practices to Mention:
- Use smart pointers instead of raw pointers
- Follow RAII principles
- Prefer const correctness
- Use move semantics for performance
- Avoid premature optimization

### Embedded Systems Knowledge:
- Understand resource constraints
- Know when to use volatile
- Explain interrupt-driven vs polling
- Discuss power management strategies
- Understand real-time requirements

## 📚 Key Algorithms

### Linear Least Squares (LLS)
- **Purpose**: Solve overdetermined systems (more equations than unknowns)
- **Use in JARVAS**: Find best-fit position from multiple distance measurements
- **Advantage**: Handles measurement errors gracefully
- **Mathematical Form**: Ax = b, solve for x that minimizes ||Ax - b||²

### Trilateration
1. Measure distances to 3+ anchors
2. Each distance forms a circle (2D) or sphere (3D)
3. Find intersection point(s)
4. Use LLS if more than minimum anchors (overdetermined)

## 💡 Interview Tips

1. **Explain Your Process**: Walk through your thinking
2. **Discuss Trade-offs**: Show you understand design decisions
3. **Mention Challenges**: What problems did you face and how did you solve them?
4. **Code Examples**: Be ready to write code on the board
5. **Ask Questions**: Show interest in the role and company

## 🚀 Quick Practice Questions

1. What's the difference between `new` and `malloc`?
2. Why use `volatile` in embedded systems?
3. How does trilateration work?
4. What are the advantages of UWB over WiFi for positioning?
5. Explain RAII in your own words.

---

**Remember**: Confidence comes from preparation. Review the study guide, take quizzes, and practice explaining concepts out loud!

