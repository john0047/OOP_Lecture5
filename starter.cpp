#include <bits/stdc++.h>

// =========================================================
// For Exercise 2,
// TODO: Define the OOPCourse::Math namespace structure and
//       the internal anonymous namespace here.

// =========================================================

namespace OOPCourse{}

namespace{
    void log_calculation(int result){
        std::cout << "LOG: Calculation performed, result is " << result << std::endl;
    }
}

namespace OOPCourse::Math{
    int add_and_log(int a, int b){
        log_calculation(a+b);
        return(a+b);
    }
}



using OOPCourse::Math::add_and_log;
using std::cout; using std::cin; using std::string; using std::endl;

// Main program
int main()
{
    // --- Exercise 1: String reversal and largest value ---
    std::cout << "--- Exercise 1: String Reversal ---\n";
    // TODO: std::string variables num_a, num_b
    string num_a;
    string num_b;
    
    std::cout << "Enter the first 3-digit number: ";
    // TODO: Use std::cin to receive 3-digit number of num_a
    cin >> num_a;
    
    std::cout << "Enter the second 3-digit number: ";
    // TODO: Use std::cin to receive 3-digit number of num_b
    cin >> num_b;
    
    // TODO: Empty std::string for reversed_a, reversed_b
    string reversed_a; string reversed_b;

    // 1. Reversal with a for-loop
    // TODO: Implement the standard indexed 'for' loops here to iterate
    //       backwards over num_a and num_b and populate reversed_a and reversed_b.
    for (int i = num_a.size() - 1; i >= 0; i--){
        reversed_a.push_back(num_a[i]);
    }
    for (int i = num_b.size() - 1; i >= 0; i--){
        reversed_b.push_back(num_b[i]);
    }
    // 2. Comparison and Output
    // TODO: Implement the 'if/else' statement here to compare the reversed strings
    //       and output the largest one.
    if (num_a > num_b){
        cout << reversed_a;
    }
    else{
        cout << reversed_b;
    }
    
    std::cout << "\n";
    
    
    // --- Exercise 2: Namespaces ---
    std::cout << "--- Exercise 2: Namespaces ---\n";
    
    // TODO: Use the 'using' declaration here to bring ONLY the public
    //       'add_and_log' function into scope.


    // TODO: Call 'add_and_log(15, 27)' and print the result.
    cout << add_and_log(15, 27) << std::endl;

    return 0;
}
