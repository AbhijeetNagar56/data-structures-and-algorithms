#include <iostream>
#include <fstream>
#include <string>
#include <sstream> // Required for parsing integers from a string

using namespace std;

// The function we want to test
long long sum(int a, int b) {
    return (long long)a + b;
}

int main () {
    ifstream inFile("test.txt");

    // Check if the file exists and opened successfully
    if (!inFile.is_open()) {
        cerr << "Error: Could not open test.txt" << endl;
        return 1;
    }

    string inputLine;
    string resultLine;
    int testCaseNum = 1;

    // Read two lines at a time: inputLine (odd) and resultLine (even)
    while (getline(inFile, inputLine) && getline(inFile, resultLine)) {
        int num1, num2;
        int expectedResult;

        // 1. Parse the two inputs from the first line
        stringstream ss(inputLine);
        ss >> num1 >> num2;

        // 2. Parse the expected result from the second line
        expectedResult = stoi(resultLine); // stoi converts string to int

        // 3. Run the function and get the actual output
        long long actualResult = sum(num1, num2);

        // 4. Validate the result
        cout << "Test Case #" << testCaseNum << ": Testing sum(" << num1 << ", " << num2 << ") " << endl;
        cout << "  Expected: " << expectedResult << " | Actual: " << actualResult << endl;

        if (actualResult == expectedResult) {
            cout << "  Result   : PASSED ✅" << endl;
        } else {
            cout << "  Result   : FAILED ❌" << endl;
        }
        cout << "-----------------------------------" << endl;

        testCaseNum++;
    }

    inFile.close();
    return 0;
}