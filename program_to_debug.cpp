/*
Lab 13 - Debugging and Testing
Name: Nathaneal Getahun
ID: 3108871

QUESTION 1: Is there a fault in the program? If so, locate it and explain.

Yes, the fault is that the loop starts at i = 1 instead of i = 0.
That means the first class index 0 is skipped when counting absences.

QUESTION 2: Define a test case that does not execute the fault. Start from this ques-
tion, if it is possible, you should give the test case (the attendance record
with 10 values), the expected output and the actual output. If impossible,
explains the reason. Besides, you should implement the complete program,
including the functions under test, and verify your inputs along with their
corresponding outputs.

Test Case: {1,1,1,1,1,1,1,1,1,1}
Expected Output: false, 0 absences
Actual Output:  false
Reason: Even though the bug exists, starting the loop at index 1 does not matter,
because every value is the same and the first value being skipped changes nothing.

QUESTION 3: Define a test case that executes the fault but does not result in an error
state.

Test Case: {1,0,0,1,1,1,1,1,1,1}
Expected Output: false, only 2 absences
Actual Output:  false
Reason: The first value is skipped, but the first value is not an absence.
So the bug runs, but nothing goes wrong inside the program.

QUESTION 4: Define a test case that results in an error state but not a failure.

Test Case: {0,0,1,1,1,1,1,1,1,1}
Correct absent count should be 2.
Buggy absent count is only 1 because index 0 is skipped.

Expected Output: false, 2 absences is still not failing
Actual Output:  false
Reason: The internal absentCount is wrong but the final answer is still correct.

QUESTION 5: Define a test case that results in failure.

Test Case: {0,1,0,0,1,1,1,1,1,1}

Correct absent count = 3, student should fail, true
Buggy absent count = 2, misses index 0, false

Expected Output: true
Actual Output:  false
Reason: The output is wrong. This is a real failure.

*/

#include <iostream>
#include <vector>
using namespace std;

bool failLecture(const vector<int>& attendanceRecords) {
    int absentCount = 0;

    for (int i = 1; i < attendanceRecords.size(); ++i) {
        if (attendanceRecords[i] == 0) {
            absentCount++;
        }
    }

    return absentCount >= 3;
}

int main() {
    vector<int> t2 = {1,1,1,1,1,1,1,1,1,1};
    cout << "Q2 Output: " << failLecture(t2) << endl;

    vector<int> t3 = {1,0,0,1,1,1,1,1,1,1};
    cout << "Q3 Output: " << failLecture(t3) << endl;

    vector<int> t4 = {0,0,1,1,1,1,1,1,1,1};
    cout << "Q4 Output: " << failLecture(t4) << endl;

    vector<int> t5 = {0,1,0,0,1,1,1,1,1,1};
    cout << "Q5 Output: " << failLecture(t5) << endl;

    return 0;
}
