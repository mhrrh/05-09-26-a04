// ------------- FILE HEADER -------------
// Author ✅: 
// Assignment ✅:
// Date ✅:
// Citations: 


// ------------- ZYBOOKS SCORES -------------
// Chapter ✅: 
// Participation ✅: 
// Challenge ✅:
// Labs ✅:


// ------------- DISCORD POSTS -------------
// https://discord.com/invite/URYKKf8YHm
// Count ✅:
// Links (Optional): 


// ------------- DESIGN DOCUMENT -------------
// A. INPUT ✅: 
// B. OUTPUT ✅:
// C. CALCULATIONS ✅:
// D. LOGIC and ALGORITHMS ✅:
//    (Optional) flow chart link or file name: 


// ------------- TESTING -------------
// PASS ALL GIVEN SAMPLE RUN TESTS ✅: 
// (Optional) Additional tests count:   


// ------------- CODE -------------
#include <iostream>
#include <string>
using namespace std;

// Function prototypes (if any)


// Main function
// https://en.cppreference.com/w/cpp/language/main_function.html
int main(int argc, char* argv[]) {
  string phrase1;
  string phrase2;
  size_t position1;
  size_t position2;

  cout << " Welcome to the Phrases and Subphrases program!" << endl;

  cout << "Enter phrase 1: ";
  getline (cin, phrase1);
  cout << "You entered: " << phrase1 << endl;

  cout << "Enter phrase 2: ";
  getline(cin, phrase2);
  cout << "You entered: " << phrase2 << endl;

  position1 = phrase2.find(phrase1);
  position2 = phrase1.find(phrase2);

  if (phrase1 == phrase2) {
    cout << "Both phrases match." << endl;
  }
  else if (position1 != string::npos) {
    cout << phrase1 << " is found in " << phrase2 << endl;
  }
  else if (position2 != string::npos){
    cout << phrase2 << " is found in " << phrase1 << endl;
    cout << phrase1.substr(position2) << endl;
  }
  else {
    cout << "No match." << endl;
  }

  cout << "Thank you for using my program!" << endl;
  


  return 0;
}

// Function implementations (if any)


// ------------- DESIGN -------------
/* 
Program Name:

Program Description:

Design:
A. INPUT
Define the input variables including name data type. 

B. OUTPUT
Define the output variables including data types. 

C. CALCULATIONS
Describe calculations used by algorithms in step D.  
List all formulas. 
If there are no calculations needed, state there are no calculations.

D. LOGIC and ALGORITHMS
Design the logic of your program using pseudocode or flowcharts. 
Use conditionals, loops, functions or array constructs.
List the steps in transforming inputs into outputs. 
https://github.com/Glen-Sasek-PCC-Instructor/2025-06-22/blob/main/Pseudocode-Reference.txt


SAMPLE RUNS
Copy from assignment document.

*/
