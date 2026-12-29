// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 4: Refactored into Functions with Tests

#include <iostream>
#include <vector>
#include <iomanip>
#include <cassert>
#include <cmath>
using namespace std;

int totalMarks(const vector<int> &marks) {
    int sum = 0;
    for (int m : marks) sum += m;
    return sum;
}

double averageMarks(const vector<int> &marks) {
    if (marks.empty()) return 0;
    return (double)totalMarks(marks) / marks.size();
}

char grade(double marks) {
    if (marks >= 80) return 'A';
    if (marks >= 70) return 'B';
    if (marks >= 60) return 'C';
    if (marks >= 50) return 'D';
    return 'F';
}

void runTests() {
    vector<int> marks = {85, 72, 64, 45, 91, 80};
    assert(totalMarks(marks) == 437);
    assert(fabs(averageMarks(marks) - 72.8333) < 0.001);
    assert(averageMarks({}) == 0);
    assert(grade(80) == 'A');
    assert(grade(79) == 'B');
    assert(grade(50) == 'D');
    assert(grade(49) == 'F');
    cout << "All tests passed.\n";
}

int main() {
    runTests();
    vector<int> marks = {85, 72, 64, 45, 91, 80};
    cout << "Total: " << totalMarks(marks) << "\n";
    cout << fixed << setprecision(4) << "Average: " << averageMarks(marks) << "\n";
    cout << "Grade: " << grade(averageMarks(marks)) << "\n";
    return 0;
}
