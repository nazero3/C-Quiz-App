#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>
#include <iomanip>
#include <limits>
#include <memory>
#include <cmath>

using namespace std;

// Question structure
struct Question {
    string question;
    vector<string> options;
    int correctAnswer;
    string explanation;
    string category;
};

// Quiz Manager Class
class QuizManager {
private:
    vector<Question> questions;
    int score;
    int totalQuestions;
    map<string, int> categoryScores;
    
public:
    QuizManager() : score(0), totalQuestions(0) {}
    
    void addQuestion(const Question& q) {
        questions.push_back(q);
    }
    
    void loadCppQuestions() {
        // C++ Fundamentals Questions
        questions.push_back({
            "What is the difference between a pointer and a reference in C++?",
            {"Pointers can be null, references cannot", "References can be reassigned, pointers cannot", 
             "Pointers are faster than references", "There is no difference"},
            0,
            "Pointers can be null (nullptr) and can be reassigned, while references must be initialized and cannot be reassigned. References are safer but less flexible.",
            "C++ Fundamentals"
        });
        
        questions.push_back({
            "What is RAII (Resource Acquisition Is Initialization)?",
            {"A design pattern for memory management", "A type of loop", 
             "A compiler optimization", "A debugging technique"},
            0,
            "RAII is a C++ programming technique where resources (memory, file handles, etc.) are tied to object lifetime. When the object goes out of scope, its destructor automatically releases the resource.",
            "C++ Fundamentals"
        });
        
        questions.push_back({
            "What does 'const' keyword do when placed after a member function?",
            {"Makes the function return a constant", "Prevents the function from modifying member variables",
             "Makes the function static", "Prevents the function from being called"},
            1,
            "A const member function promises not to modify any non-mutable member variables. It can be called on const objects.",
            "C++ Fundamentals"
        });
        
        questions.push_back({
            "What is the difference between 'new' and 'malloc'?",
            {"new calls constructors, malloc doesn't", "malloc is faster", 
             "new is C-style, malloc is C++", "They are identical"},
            0,
            "new is a C++ operator that allocates memory AND calls constructors. malloc is a C function that only allocates raw memory. Always prefer new/delete in C++.",
            "C++ Fundamentals"
        });
        
        questions.push_back({
            "What is a smart pointer and why use it?",
            {"A pointer that is always valid", "A pointer that automatically manages memory",
             "A faster pointer type", "A pointer that cannot be null"},
            1,
            "Smart pointers (unique_ptr, shared_ptr, weak_ptr) automatically manage memory and prevent memory leaks. They follow RAII principles.",
            "C++ Fundamentals"
        });
        
        questions.push_back({
            "What is the difference between 'vector' and 'array' in C++?",
            {"vector is dynamic, array is fixed size", "array is faster", 
             "vector is C-style, array is C++", "They are identical"},
            0,
            "std::vector is a dynamic array that can grow/shrink at runtime. std::array is a fixed-size container. Use vector when size is unknown, array when size is known at compile time.",
            "STL Containers"
        });
        
        questions.push_back({
            "What is a lambda function in C++?",
            {"A function pointer", "An anonymous function object",
             "A type of loop", "A memory allocation method"},
            1,
            "Lambda functions are anonymous function objects introduced in C++11. They allow inline function definitions: [capture](params) { body }",
            "C++ Modern Features"
        });
        
        questions.push_back({
            "What is move semantics in C++11?",
            {"Moving data between variables", "Transferring ownership without copying",
             "A type of pointer", "A memory optimization"},
            1,
            "Move semantics allow transferring resources from one object to another without copying. It uses rvalue references (&&) and improves performance by avoiding unnecessary copies.",
            "C++ Modern Features"
        });
    }
    
    void loadIoTQuestions() {
        // IoT and Embedded Systems Questions
        questions.push_back({
            "What is the main difference between embedded C++ and desktop C++?",
            {"Embedded C++ has no STL", "Embedded systems have limited resources (memory, CPU)",
             "Embedded C++ is a different language", "There is no difference"},
            1,
            "Embedded systems have constrained resources (limited RAM, flash, CPU speed). Code must be optimized for size and real-time performance. STL may be avoided due to memory overhead.",
            "IoT Fundamentals"
        });
        
        questions.push_back({
            "What is UWB (Ultra-Wideband) technology used for in IoT?",
            {"High-speed data transfer", "Precise distance measurement and positioning",
             "Low power communication", "Long range communication"},
            1,
            "UWB (like DWM1000) provides centimeter-level accuracy for distance measurement and indoor positioning. It's used in JARVAS for trilateration-based positioning.",
            "IoT Communication"
        });
        
        questions.push_back({
            "What is trilateration in positioning systems?",
            {"Using three satellites", "Calculating position using distances from three known points",
             "A type of sensor", "A communication protocol"},
            1,
            "Trilateration uses distances from three (or more) known anchor points to determine an unknown position. It's the core algorithm in JARVAS positioning system.",
            "IoT Positioning"
        });
        
        questions.push_back({
            "Why is WiFi used in IoT devices like ESP8266?",
            {"For precise positioning", "For internet connectivity and remote monitoring",
             "For low power operation", "For high-speed data transfer"},
            1,
            "WiFi (ESP8266) provides internet connectivity, allowing IoT devices to send data to cloud services, web servers, and enable remote monitoring/control.",
            "IoT Communication"
        });
        
        questions.push_back({
            "What is the purpose of a watchdog timer in embedded systems?",
            {"To measure time accurately", "To reset the system if it hangs or crashes",
             "To synchronize clocks", "To manage power consumption"},
            1,
            "Watchdog timers automatically reset the microcontroller if the program doesn't periodically 'feed' it, preventing system hangs and ensuring reliability.",
            "Embedded Systems"
        });
        
        questions.push_back({
            "What is interrupt-driven programming in embedded systems?",
            {"A type of loop", "Event-driven programming using hardware interrupts",
             "A debugging technique", "A memory management method"},
            1,
            "Interrupt-driven programming allows the CPU to respond to hardware events (sensor readings, button presses) immediately without polling, improving efficiency and responsiveness.",
            "Embedded Systems"
        });
        
        questions.push_back({
            "What is the difference between volatile and const in embedded C++?",
            {"volatile prevents optimization, const prevents modification",
             "They are the same", "volatile is for memory, const is for functions",
             "const is faster"},
            0,
            "volatile tells the compiler not to optimize reads/writes (important for memory-mapped I/O). const prevents modification. They can be combined: 'const volatile'.",
            "Embedded Systems"
        });
        
        questions.push_back({
            "In JARVAS, what algorithm is used to calculate position from distance measurements?",
            {"GPS algorithm", "Linear Least Squares (LLS)",
             "Kalman filter", "PID controller"},
            1,
            "JARVAS uses Linear Least Squares estimation to solve the trilateration problem. Given distances to multiple anchors, LLS finds the best-fit position that minimizes error.",
            "IoT Positioning"
        });
    }
    
    void loadJarvasQuestions() {
        // JARVAS-specific questions
        questions.push_back({
            "What hardware component does JARVAS use for distance measurement?",
            {"WiFi module", "DWM1000 UWB transceiver",
             "Bluetooth module", "GPS module"},
            1,
            "JARVAS uses DWM1000 UWB (Ultra-Wideband) transceivers for precise distance measurement between anchors and tags. UWB provides centimeter-level accuracy.",
            "JARVAS Project"
        });
        
        questions.push_back({
            "How many anchor nodes are typically needed for 2D positioning in JARVAS?",
            {"1", "2", "3", "4"},
            2,
            "For 2D positioning, you need at least 3 anchor nodes. Each anchor provides a distance measurement, and trilateration requires 3 circles (distances) to find a unique intersection point.",
            "JARVAS Project"
        });
        
        questions.push_back({
            "What is the role of ESP8266 in the JARVAS system?",
            {"Distance measurement", "WiFi communication and web server",
             "Position calculation", "Power management"},
            1,
            "ESP8266 provides WiFi connectivity, allowing JARVAS to send position data to a web server, display results on a webpage, and enable remote monitoring.",
            "JARVAS Project"
        });
        
        questions.push_back({
            "What is the main challenge in indoor positioning systems?",
            {"Power consumption", "Multipath interference and signal reflections",
             "Cost", "Size"},
            1,
            "Indoor environments have walls, furniture, and obstacles that cause signal reflections and multipath interference, making accurate distance measurement challenging. UWB helps mitigate this.",
            "IoT Positioning"
        });
    }
    
    void shuffleQuestions() {
        random_shuffle(questions.begin(), questions.end());
    }
    
    void runQuiz(int numQuestions = -1) {
        score = 0;
        totalQuestions = 0;
        categoryScores.clear();
        
        vector<Question> quizQuestions = questions;
        if (numQuestions > 0 && numQuestions < (int)quizQuestions.size()) {
            shuffleQuestions();
            quizQuestions = vector<Question>(questions.begin(), questions.begin() + numQuestions);
        }
        
        cout << "\n=== Starting Quiz ===\n";
        cout << "Answer with the number (1-4) of your choice.\n\n";
        
        for (size_t i = 0; i < quizQuestions.size(); i++) {
            const Question& q = quizQuestions[i];
            cout << "\n[" << (i + 1) << "/" << quizQuestions.size() << "] " << q.category << "\n";
            cout << q.question << "\n\n";
            
            for (size_t j = 0; j < q.options.size(); j++) {
                cout << "  " << (j + 1) << ". " << q.options[j] << "\n";
            }
            
            int answer;
            cout << "\nYour answer: ";
            while (!(cin >> answer) || answer < 1 || answer > 4) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input. Please enter 1, 2, 3, or 4: ";
            }
            
            if (answer - 1 == q.correctAnswer) {
                cout << "\n✓ Correct!\n";
                score++;
                categoryScores[q.category]++;
            } else {
                cout << "\n✗ Incorrect. The correct answer is: " << (q.correctAnswer + 1) << "\n";
            }
            
            cout << "\nExplanation: " << q.explanation << "\n";
            cout << "\n" << string(60, '-') << "\n";
            
            totalQuestions++;
        }
        
        showResults();
    }
    
    void showResults() {
        cout << "\n\n=== Quiz Results ===\n";
        cout << "Total Score: " << score << "/" << totalQuestions << "\n";
        double percentage = (totalQuestions > 0) ? (score * 100.0 / totalQuestions) : 0;
        cout << "Percentage: " << fixed << setprecision(1) << percentage << "%\n\n";
        
        if (percentage >= 90) {
            cout << "🌟 Excellent! You're ready for the interview!\n";
        } else if (percentage >= 75) {
            cout << "👍 Good job! Review the areas you missed.\n";
        } else if (percentage >= 60) {
            cout << "📚 Keep studying! Focus on the explanations.\n";
        } else {
            cout << "💪 Don't give up! Review the fundamentals and try again.\n";
        }
        
        cout << "\n=== Performance by Category ===\n";
        map<string, int> categoryTotals;
        for (const auto& q : questions) {
            categoryTotals[q.category]++;
        }
        
        for (const auto& pair : categoryTotals) {
            int correct = categoryScores[pair.first];
            int total = pair.second;
            double catPercentage = (total > 0) ? (correct * 100.0 / total) : 0;
            cout << pair.first << ": " << correct << "/" << total 
                 << " (" << fixed << setprecision(1) << catPercentage << "%)\n";
        }
    }
    
    void studyGuide() {
        cout << "\n=== C++ & IoT Study Guide ===\n\n";
        
        cout << "📘 C++ FUNDAMENTALS\n";
        cout << string(60, '-') << "\n";
        cout << "1. Pointers & References:\n";
        cout << "   - Pointers: Can be null, can be reassigned, use * and &\n";
        cout << "   - References: Must be initialized, cannot be reassigned, safer\n\n";
        
        cout << "2. Memory Management:\n";
        cout << "   - RAII: Resources tied to object lifetime\n";
        cout << "   - Smart Pointers: unique_ptr, shared_ptr, weak_ptr\n";
        cout << "   - Avoid raw new/delete, prefer smart pointers\n\n";
        
        cout << "3. OOP Concepts:\n";
        cout << "   - Encapsulation, Inheritance, Polymorphism\n";
        cout << "   - Virtual functions for runtime polymorphism\n";
        cout << "   - const member functions don't modify state\n\n";
        
        cout << "4. STL Containers:\n";
        cout << "   - vector: Dynamic array\n";
        cout << "   - map: Key-value pairs\n";
        cout << "   - string: String manipulation\n\n";
        
        cout << "5. Modern C++ (C++11+):\n";
        cout << "   - Lambda functions: [capture](params) { body }\n";
        cout << "   - Move semantics: Transfer ownership efficiently\n";
        cout << "   - auto keyword: Type inference\n\n";
        
        cout << "\n📡 IoT & EMBEDDED SYSTEMS\n";
        cout << string(60, '-') << "\n";
        cout << "1. Embedded Constraints:\n";
        cout << "   - Limited RAM, flash memory, CPU speed\n";
        cout << "   - Real-time requirements\n";
        cout << "   - Power consumption critical\n\n";
        
        cout << "2. Communication Protocols:\n";
        cout << "   - UWB (DWM1000): Precise distance measurement\n";
        cout << "   - WiFi (ESP8266): Internet connectivity\n";
        cout << "   - Bluetooth: Short-range communication\n\n";
        
        cout << "3. Positioning Systems:\n";
        cout << "   - Trilateration: Using distances from 3+ anchors\n";
        cout << "   - Linear Least Squares: Solving overdetermined systems\n";
        cout << "   - Multipath interference: Challenge in indoor environments\n\n";
        
        cout << "4. Embedded Programming:\n";
        cout << "   - Interrupt-driven: Respond to hardware events\n";
        cout << "   - Watchdog timers: System reliability\n";
        cout << "   - volatile keyword: Prevent compiler optimization\n\n";
        
        cout << "\n🎯 JARVAS PROJECT SPECIFICS\n";
        cout << string(60, '-') << "\n";
        cout << "- Hardware: DWM1000 UWB transceivers, ESP8266 WiFi\n";
        cout << "- Algorithm: Linear Least Squares for trilateration\n";
        cout << "- Architecture: Anchor nodes (fixed) + Tag node (mobile)\n";
        cout << "- Communication: UWB for ranging, WiFi for data transmission\n";
        cout << "- Challenge: Indoor multipath interference\n\n";
        
        cout << "💡 INTERVIEW TIPS\n";
        cout << string(60, '-') << "\n";
        cout << "1. Explain your thought process clearly\n";
        cout << "2. Mention trade-offs (memory vs speed, accuracy vs cost)\n";
        cout << "3. Discuss challenges you faced and how you solved them\n";
        cout << "4. Show understanding of embedded constraints\n";
        cout << "5. Be ready to explain algorithms (trilateration, LLS)\n";
        cout << "6. Know your hardware choices and why you made them\n\n";
    }
    
    void practiceByCategory(const string& category) {
        vector<Question> categoryQuestions;
        for (const auto& q : questions) {
            if (q.category == category) {
                categoryQuestions.push_back(q);
            }
        }
        
        if (categoryQuestions.empty()) {
            cout << "No questions found for category: " << category << "\n";
            return;
        }
        
        cout << "\n=== Practicing: " << category << " ===\n";
        cout << "Found " << categoryQuestions.size() << " questions.\n\n";
        
        for (size_t i = 0; i < categoryQuestions.size(); i++) {
            const Question& q = categoryQuestions[i];
            cout << "[" << (i + 1) << "/" << categoryQuestions.size() << "] " << q.question << "\n\n";
            
            for (size_t j = 0; j < q.options.size(); j++) {
                cout << "  " << (j + 1) << ". " << q.options[j] << "\n";
            }
            
            int answer;
            cout << "\nYour answer: ";
            while (!(cin >> answer) || answer < 1 || answer > 4) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input. Please enter 1, 2, 3, or 4: ";
            }
            
            if (answer - 1 == q.correctAnswer) {
                cout << "\n✓ Correct!\n";
            } else {
                cout << "\n✗ Incorrect. The correct answer is: " << (q.correctAnswer + 1) << "\n";
            }
            
            cout << "\nExplanation: " << q.explanation << "\n";
            cout << "\n" << string(60, '=') << "\n";
        }
    }
};

// Main Application
int main() {
    QuizManager quiz;
    
    // Load all questions
    quiz.loadCppQuestions();
    quiz.loadIoTQuestions();
    quiz.loadJarvasQuestions();
    
    cout << "╔═══════════════════════════════════════════════════════╗\n";
    cout << "║   C++ & IoT Interview Preparation Tool               ║\n";
    cout << "║   Your Personal Instructor & Mentor                   ║\n";
    cout << "╚═══════════════════════════════════════════════════════╝\n";
    
    while (true) {
        cout << "\n=== Main Menu ===\n";
        cout << "1. Take Full Quiz (All Questions)\n";
        cout << "2. Quick Quiz (10 Random Questions)\n";
        cout << "3. Practice by Category\n";
        cout << "4. Study Guide\n";
        cout << "5. Exit\n";
        cout << "\nSelect an option: ";
        
        int choice;
        while (!(cin >> choice) || choice < 1 || choice > 5) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter 1-5: ";
        }
        
        switch (choice) {
            case 1:
                quiz.runQuiz();
                break;
            case 2:
                quiz.runQuiz(10);
                break;
            case 3: {
                cout << "\nSelect Category:\n";
                cout << "1. C++ Fundamentals\n";
                cout << "2. STL Containers\n";
                cout << "3. C++ Modern Features\n";
                cout << "4. IoT Fundamentals\n";
                cout << "5. IoT Communication\n";
                cout << "6. IoT Positioning\n";
                cout << "7. Embedded Systems\n";
                cout << "8. JARVAS Project\n";
                cout << "\nChoice: ";
                
                int catChoice;
                while (!(cin >> catChoice) || catChoice < 1 || catChoice > 8) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Please enter 1-8: ";
                }
                
                map<int, string> categories = {
                    {1, "C++ Fundamentals"},
                    {2, "STL Containers"},
                    {3, "C++ Modern Features"},
                    {4, "IoT Fundamentals"},
                    {5, "IoT Communication"},
                    {6, "IoT Positioning"},
                    {7, "Embedded Systems"},
                    {8, "JARVAS Project"}
                };
                
                quiz.practiceByCategory(categories[catChoice]);
                break;
            }
            case 4:
                quiz.studyGuide();
                break;
            case 5:
                cout << "\n🎓 Good luck with your interview! You've got this!\n";
                return 0;
            default:
                break;
        }
        
        cout << "\n\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    }
    
    return 0;
}

